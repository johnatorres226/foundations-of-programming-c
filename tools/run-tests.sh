#!/bin/sh
# tools/run-tests.sh — the TDD harness. See .claude/project-specs/PRD.md §9 and §11.
#
# Usage:
#   tools/run-tests.sh solution [CHAPTER]   # backs `make check`
#   tools/run-tests.sh mine     [CHAPTER]   # backs `make check-mine`
#
# Walks every tests/ directory under MODULES_ROOT (default src/modules) and,
# for each exercise it finds, compiles either the reference solution
# (BOB_ROOT, default src/back-of-the-book) or the learner's own exercises/
# file against that exercise's tests/. Reports PASS, FAIL, or SKIP per
# exercise, plus TODO in `mine` mode for a stub the learner has not started.
# CHAPTER, if given, is a substring filter on the module/chapter
# path so one chapter can be checked instead of the whole course.
#
# Two exercise shapes, told apart by what's in tests/:
#   function exercise — tests/NN_name_test.c has main()+assert(); it is
#     compiled together with the exercise/solution file (which has no main)
#     and the combined program must exit 0.
#   program exercise  — tests/NN_name.expected holds the exact stdout a
#     full program (with its own main) must produce. tests/NN_name.input,
#     if present, is piped in as stdin.
#
# From Module 10 on, an exercise may be a folder, exercises/NN_name/. Every .c
# file in it is compiled together. It is tested by either shape above, or by
#   tests/NN_name_test.sh — run inside a fresh copy of the folder, with CC and
#     CFLAGS set. It must exit 0. This is for exercises about the files
#     themselves, such as a Makefile.
#
# The capstone (CAPSTONE_ROOT) has exercises/project/, one folder that every one of
# its tests runs against. Any test without a file of its own name falls back to it.
#
# Two per-exercise overrides, read from files next to the test:
#   tests/NN_name.sanitize   — "thread" swaps in ThreadSanitizer instead of
#     the course default (AddressSanitizer + UBSan cannot combine with it).
#   tests/NN_name.requires   — a header name (e.g. "threads.h") that must
#     compile on this platform or the exercise is reported SKIP, never a
#     false PASS or FAIL. Apple Clang lacks <threads.h>, for example.

MODE=$1
CHAPTER=${2:-}

CC=${CC:-cc}
CSTD=${CSTD:--std=c17}
WARN=${WARN:--Wall -Wextra -Werror}
DEBUG=${DEBUG:--g}
DEFAULT_SAN=${SAN:--fsanitize=address,undefined}
BUILD=${BUILD:-build}
MODULES_ROOT=${MODULES_ROOT:-src/modules}
BOB_ROOT=${BOB_ROOT:-src/back-of-the-book}
CAPSTONE_ROOT=${CAPSTONE_ROOT:-$(dirname "$MODULES_ROOT")/capstone}

mkdir -p "$BUILD"

pass=0
fail=0
skip=0
todo=0
found=0
next=""

# probe_header HEADER — true if a trivial translation unit including
# <HEADER> compiles here. Used for the platform-skip mechanism.
probe_header() {
    printf '#include <%s>\nint main(void) { return 0; }\n' "$1" \
        >"$BUILD/.probe.c"
    "$CC" $CSTD "$BUILD/.probe.c" -o "$BUILD/.probe" 2>/dev/null
    rc=$?
    rm -f "$BUILD/.probe.c" "$BUILD/.probe"
    return $rc
}

# sanitize_flags TESTS_DIR BASE — echoes the -fsanitize flag to build with.
sanitize_flags() {
    override="$1/$2.sanitize"
    if [ -f "$override" ]; then
        case "$(cat "$override")" in
            thread) echo "-fsanitize=thread" ;;
            none) echo "" ;;
            *) echo "$DEFAULT_SAN" ;;
        esac
    else
        echo "$DEFAULT_SAN"
    fi
}

# not_started STDERR_FILE LABEL — true, after reporting TODO, if the learner's
# stub is still the one that ships: it prints a "TODO:" line and stops. A
# reference solution that says TODO is a failure, so this is `mine` mode only.
not_started() {
    [ "$MODE" = mine ] && grep -q '^TODO:' "$1" || return 1
    echo "  TODO  $2"
}

# tally STATUS SRC — counts one result: 0 pass, 2 not started, else fail.
# Remembers the first exercise that is not passing yet.
tally() {
    case $1 in
        0) pass=$((pass + 1)); return ;;
        2) todo=$((todo + 1)) ;;
        *) fail=$((fail + 1)) ;;
    esac
    [ -n "$next" ] || next=$2
}

# run_function_exercise SRC TEST_C SAN LABEL — compiles SRC (no main) with
# TEST_C (main + asserts) and runs the result. PASS if it exits 0.
# SRC is unquoted because a folder exercise passes several files.
# The braces around each run send the shell's own "Abort trap" line to
# /dev/null; the program's stderr still goes to its file.
run_function_exercise() {
    src=$1; test_c=$2; san=$3; label=$4
    out="$BUILD/$(echo "$label" | tr '/.' '__')"
    if ! "$CC" $CSTD $WARN $DEBUG $san -pthread $src "$test_c" -o "$out" 2>"$out.log"; then
        echo "  FAIL  $label (compile error)"
        sed 's/^/      /' "$out.log"
        return 1
    fi
    if { "$out" >"$out.stdout" 2>"$out.stderr"; } 2>/dev/null; then
        echo "  PASS  $label"
        return 0
    fi
    not_started "$out.stderr" "$label" && return 2
    echo "  FAIL  $label (a check did not pass — see below)"
    sed 's/^/      /' "$out.stderr"
    return 1
}

# run_program_exercise SRC EXPECTED INPUT SAN LABEL — compiles SRC (has its
# own main) and diffs its stdout against EXPECTED, feeding INPUT (if any)
# to stdin.
run_program_exercise() {
    src=$1; expected=$2; input=$3; san=$4; label=$5
    out="$BUILD/$(echo "$label" | tr '/.' '__')"
    if ! "$CC" $CSTD $WARN $DEBUG $san -pthread $src -o "$out" 2>"$out.log"; then
        echo "  FAIL  $label (compile error)"
        sed 's/^/      /' "$out.log"
        return 1
    fi
    if [ -n "$input" ]; then
        { "$out" <"$input" >"$out.stdout" 2>"$out.stderr"; } 2>/dev/null
    else
        { "$out" </dev/null >"$out.stdout" 2>"$out.stderr"; } 2>/dev/null
    fi
    rc=$?
    if [ "$rc" -ne 0 ]; then
        not_started "$out.stderr" "$label" && return 2
        echo "  FAIL  $label (exited $rc instead of printing its answer)"
        sed 's/^/      /' "$out.stderr"
        return 1
    fi
    if diff -u "$expected" "$out.stdout" >"$out.diff" 2>&1; then
        echo "  PASS  $label"
        return 0
    fi
    echo "  FAIL  $label (output did not match $expected)"
    sed 's/^/      /' "$out.diff"
    return 1
}

# run_script_exercise SRC_DIR TEST_SH SAN LABEL — runs TEST_SH inside a copy of
# the folder, so nothing it builds lands in the learner's files.
run_script_exercise() {
    src=$1; test_sh=$2; san=$3; label=$4
    out="$BUILD/$(echo "$label" | tr '/.' '__')"
    rm -rf "$out.dir"
    cp -R "$src" "$out.dir"
    cp "$test_sh" "$out.sh"
    script=$(cd "$BUILD" && pwd)/$(basename "$out.sh")
    if (cd "$out.dir" && env -u MAKEFLAGS -u MAKELEVEL CC="$CC" CFLAGS="$CSTD $WARN $DEBUG $san" \
        sh "$script") >"$out.stdout" 2>"$out.stderr"; then
        echo "  PASS  $label"
        return 0
    fi
    not_started "$out.stderr" "$label" && return 2
    echo "  FAIL  $label (a check did not pass — see below)"
    sed 's/^/      /' "$out.stderr"
    return 1
}

for tests_dir in $(find "$MODULES_ROOT" -type d -name tests 2>/dev/null | sort -V) \
    $(find "$CAPSTONE_ROOT" -type d -name tests 2>/dev/null); do
    chapter_dir=$(dirname "$tests_dir")
    rel=${chapter_dir#"$MODULES_ROOT"/}
    module_seg=${rel%%/*}
    chapter_seg=${rel#*/}
    module_num=${module_seg%%-*}
    bob_dir="$BOB_ROOT/module-$module_num/$chapter_seg"
    exercises_dir="$chapter_dir/exercises"
    if [ "$chapter_dir" = "$CAPSTONE_ROOT" ]; then
        module_seg=capstone
        chapter_seg=project
        bob_dir="$BOB_ROOT/capstone"
    fi

    if [ -n "$CHAPTER" ]; then
        case "$module_seg/$chapter_seg" in
            *"$CHAPTER"*) : ;;
            *) continue ;;
        esac
    fi

    # Both shapes in one list, so exercises run in the order they are numbered.
    for test_file in $(ls "$tests_dir" | grep -E '(_test\.(c|sh)|\.expected)$' | sort); do
        base=${test_file%_test.*}
        base=${base%.expected}
        label="$module_seg/$chapter_seg/$base"
        found=$((found + 1))

        requires="$tests_dir/$base.requires"
        if [ -f "$requires" ] && ! probe_header "$(cat "$requires")"; then
            echo "  SKIP  $label (needs <$(cat "$requires")>, not available with $CC on this platform)"
            skip=$((skip + 1))
            continue
        fi

        if [ "$MODE" = solution ]; then
            src_c="$bob_dir/$base"
            [ -d "$src_c" ] || src_c="$src_c.c"
            [ -e "$src_c" ] || [ ! -d "$bob_dir/project" ] || src_c="$bob_dir/project"
            missing_msg="reference solution not written yet: $src_c (PRD §9 — write it before this chapter ships)"
        else
            src_c="$exercises_dir/$base"
            [ -d "$src_c" ] || src_c="$src_c.c"
            [ -e "$src_c" ] || [ ! -d "$exercises_dir/project" ] || src_c="$exercises_dir/project"
            missing_msg="exercise file not found: $src_c"
        fi
        if [ ! -e "$src_c" ]; then
            echo "  FAIL  $label ($missing_msg)"
            fail=$((fail + 1))
            continue
        fi

        san=$(sanitize_flags "$tests_dir" "$base")
        files=$src_c
        [ -d "$src_c" ] && files="-I$src_c $(echo "$src_c"/*.c)"
        if [ "$test_file" = "${base}_test.sh" ]; then
            run_script_exercise "$src_c" "$tests_dir/$test_file" "$san" "$label"
        elif [ "$test_file" = "${base}_test.c" ]; then
            run_function_exercise "$files" "$tests_dir/$test_file" "$san" "$label"
        else
            input=""
            [ -f "$tests_dir/$base.input" ] && input="$tests_dir/$base.input"
            run_program_exercise "$files" "$tests_dir/$test_file" "$input" "$san" "$label"
        fi
        tally $? "$src_c"
    done
done

echo ""
if [ "$found" -eq 0 ]; then
    if [ -n "$CHAPTER" ]; then
        echo "No exercises found under CHAPTER=$CHAPTER — nothing to check."
    else
        echo "No tests found yet under $MODULES_ROOT — nothing to check."
    fi
    exit 0
fi
if [ "$MODE" = mine ]; then
    echo "  $pass of $((found - skip)) done"
    if [ -n "$next" ]; then
        echo "  Next: $next"
    else
        echo "  Every exercise here passes. On to the quiz."
    fi
else
    echo "  $pass passed, $fail failed, $skip skipped"
fi
[ "$fail" -eq 0 ]
