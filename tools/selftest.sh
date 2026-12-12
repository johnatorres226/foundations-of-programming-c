#!/bin/sh
# tools/selftest.sh — regression test for tools/run-tests.sh, run by
# `make selftest`. Not part of the course.
#
# Runs the real harness, through its real discovery code, against the
# fixture chapter in tools/selftest/ and checks that each case behaves the
# way the F1 issue requires:
#   - a correct solution passes                       (01_add)
#   - an untouched exercise stub reports TODO, not FAIL    (01_add, 05_greet)
#   - a wrong answer in exercises/ reports FAIL, with no shell noise (02_wrong)
#   - check-mine ends with a count and the next exercise to open
#   - a wrong reference solution fails                 (02_wrong)
#   - the sanitizer override swaps sanitizers, not appends to them (03_race)
#   - the platform-skip mechanism reports SKIP, never a false PASS (04_threads)
#   - the program-exercise shape (stdout diff) works    (05_greet)
#   - a folder of files is compiled together          (06_folder)
#   - a shell test runs in a copy of the folder       (07_script)
#   - capstone tests all run against one project folder (capstone)
set -u

FIX=tools/selftest
BUILD=${BUILD:-build}
fails=0

check_contains() {
    if echo "$1" | grep -qF "$2"; then
        echo "  ok    $3"
    else
        echo "  FAIL  $3"
        echo "$1" | sed 's/^/      /'
        fails=$((fails + 1))
    fi
}

echo "Harness self-test"
echo ""
echo "== solution mode (what \`make check\` does) =="
sol_out=$(MODULES_ROOT="$FIX/modules" BOB_ROOT="$FIX/back-of-the-book" tools/run-tests.sh solution)
echo "$sol_out"
echo ""

check_contains "$sol_out" "PASS  1-module-fixture/1-chapter-fixture/01_add" \
    "correct function-exercise solution passes"
check_contains "$sol_out" "FAIL  1-module-fixture/1-chapter-fixture/02_wrong" \
    "make check fails on a wrong reference solution"
check_contains "$sol_out" "PASS  1-module-fixture/1-chapter-fixture/03_race" \
    "sanitizer override compiles and runs"
check_contains "$sol_out" "PASS  1-module-fixture/1-chapter-fixture/05_greet" \
    "correct program-exercise solution passes (stdout diff)"

check_contains "$sol_out" "PASS  1-module-fixture/1-chapter-fixture/06_folder" \
    "a folder exercise compiles all its files together"
check_contains "$sol_out" "PASS  1-module-fixture/1-chapter-fixture/07_script" \
    "a shell test runs against a folder exercise"
check_contains "$sol_out" "PASS  capstone/project/01_first" \
    "a capstone test runs against the shared project folder"
if [ -e "$FIX/back-of-the-book/module-1/1-chapter-fixture/07_script/answer.txt" ]; then
    echo "  FAIL  a shell test left files in the folder it was testing"
    fails=$((fails + 1))
else
    echo "  ok    a shell test works on a copy, not on the folder itself"
fi

if [ "$(uname -s)" = Darwin ]; then
    check_contains "$sol_out" "SKIP  1-module-fixture/1-chapter-fixture/04_threads" \
        "threads.h reports SKIP on Apple Clang, not a false pass"
else
    check_contains "$sol_out" "PASS  1-module-fixture/1-chapter-fixture/04_threads" \
        "threads.h runs on platforms that ship it"
fi

echo ""
echo "== confirming the sanitizer override replaced, not appended =="
if grep -q '\-fsanitize=address' "$BUILD/1-module-fixture_1-chapter-fixture_03_race.log" 2>/dev/null; then
    echo "  FAIL  03_race compile log mentions address sanitizer alongside thread"
    fails=$((fails + 1))
else
    echo "  ok    03_race compiled with only ThreadSanitizer, never combined with AddressSanitizer"
fi

echo ""
echo "== mine mode (what \`make check-mine\` does), untouched stubs =="
mine_out=$(MODULES_ROOT="$FIX/modules" BOB_ROOT="$FIX/back-of-the-book" tools/run-tests.sh mine)
echo "$mine_out"
echo ""

check_contains "$mine_out" "TODO  1-module-fixture/1-chapter-fixture/01_add" \
    "untouched function-exercise stub reports TODO"
check_contains "$mine_out" "TODO  1-module-fixture/1-chapter-fixture/05_greet" \
    "untouched program-exercise stub reports TODO"
check_contains "$mine_out" "TODO  1-module-fixture/1-chapter-fixture/06_folder" \
    "untouched folder stub reports TODO"
check_contains "$mine_out" "TODO  1-module-fixture/1-chapter-fixture/07_script" \
    "untouched script-tested stub reports TODO"
check_contains "$mine_out" "TODO  capstone/project/01_first" \
    "untouched capstone milestone reports TODO"
check_contains "$mine_out" "Next: $FIX/modules/1-module-fixture/1-chapter-fixture/exercises/01_add.c" \
    "check-mine names the next exercise to open"

echo ""
echo "== mine mode, with a wrong answer in exercises/02_wrong.c =="
WRONG="$BUILD/selftest-wrong"
rm -rf "$WRONG"
mkdir -p "$WRONG"
cp -R "$FIX/modules" "$WRONG/modules"
cp "$FIX/back-of-the-book/module-1/1-chapter-fixture/02_wrong.c" \
    "$WRONG/modules/1-module-fixture/1-chapter-fixture/exercises/02_wrong.c"
wrong_out=$(MODULES_ROOT="$WRONG/modules" tools/run-tests.sh mine 2>&1)
echo "$wrong_out"
echo ""
check_contains "$wrong_out" "FAIL  1-module-fixture/1-chapter-fixture/02_wrong" \
    "a wrong answer reports FAIL, not TODO"
if echo "$wrong_out" | grep -q 'run-tests.sh: line'; then
    echo "  FAIL  a failed check leaks the shell's own crash message"
    fails=$((fails + 1))
else
    echo "  ok    a failed check shows no shell crash message"
fi

echo ""
echo "== content checker, on a page with one of each mistake =="
page_out=$(CONTENT_ROOT="$FIX/content" python3 tools/check-content.py)
echo "$page_out"
echo ""
check_contains "$page_out" "link goes nowhere: missing.html" "a dead link is caught"
check_contains "$page_out" "wrong_output.c: the page shows 'two" "a wrong transcript is caught"
check_contains "$page_out" "broken.c: does not compile" "a sample that does not build is caught"
check_contains "$page_out" "stepper steps.c: ends with" "a stepper with the wrong output is caught"
check_contains "$page_out" "stepper memory.c: step 1 (line 3) does not match" \
    "a stepper with a wrong memory value is caught"
check_contains "$page_out" "question 1: every option needs a why" "a missing why is caught"
check_contains "$page_out" "so length gives it away" "a giveaway answer length is caught"
check_contains "$page_out" "words, over 15" "long sentences are caught"
check_contains "$page_out" "over its ceiling of 10" "a chapter over its planned size is caught"
check_contains "$page_out" "no stepper or predict question" "a chapter with nothing to do is caught"

echo ""
if [ "$fails" -eq 0 ]; then
    echo "Harness self-test: all checks behaved as expected."
else
    echo "Harness self-test: $fails check(s) did not behave as expected."
fi
exit "$fails"
