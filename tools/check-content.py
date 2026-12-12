#!/usr/bin/env python3
"""Check the lesson pages. Run with `make check-content`. Python 3, stdlib only.

  links     every local link and #anchor resolves; index.html lists every chapter
  code      every full program on a page compiles with the course flags, and the
            terminal block under it shows what the program really prints
  steppers  every step's memory values and output match a real run
  quizzes   one right answer, a "why" on every option, right answer not always longest
  journey   Read / Practice / Quiz bar on every page of a chapter that has homework
  length    the word ceiling, stepper, homework, and project limits from CONTENT-PLAN.md,
            and sentence length

Attributes a code sample can carry:
  data-check="fails"     must NOT compile (the page is showing a compiler error)
  data-check="crashes"   must compile, then be stopped by AddressSanitizer
  data-check="varies"    builds or prints differently from one machine to the next, so
                         its output is not compared
  data-with="a.c a.h"    other samples on the page, compiled together with this one
  data-stdin="9\\n"       typed at the program; the transcript shows it as typed
"""
import glob
import html
import json
import os
import re
import subprocess
import sys
import tempfile

ROOT = os.environ.get("CONTENT_ROOT", ".")
FLAGS = "-std=c17 -Wall -Wextra -Werror".split()
CC = os.environ.get("CC", "cc")

PLAN = ".claude/project-specs/CONTENT-PLAN.md"
MAX_AVG_SENTENCE = 15
MAX_IDEAS = 6
MAX_HOMEWORK_WORDS = 120  # per exercise
MAX_PROJECT_WORDS = 500

# Tags start with a letter, "/" or "!", so a bare "n < 0" in the text survives.
TAG = re.compile(r"<[a-zA-Z/!][^>]*>", re.S)
problems = []


def problem(page, message):
    problems.append(f"{os.path.relpath(page, ROOT)}: {message}")


def read(path):
    with open(path, encoding="utf-8") as f:
        return f.read()


def plain(markup):
    return html.unescape(TAG.sub("", markup))


def attribute(tag, name):
    m = re.search(rf'{name}="([^"]*)"', tag)
    return html.unescape(m.group(1)) if m else None


def typed(tag):
    """What the page says a person types at this program."""
    return (attribute(tag, "data-stdin") or "").replace("\\n", "\n")


def check_links(page, text):
    for link in sorted(set(re.findall(r'(?:href|src)="([^"]+)"', text))):
        if re.match(r"[a-z]+:", link):
            continue
        path, _, anchor = html.unescape(link).partition("#")
        target = os.path.join(os.path.dirname(page), path) if path else page
        if not os.path.exists(target):
            problem(page, f"link goes nowhere: {link}")
        elif anchor and f'id="{anchor}"' not in read(target):
            problem(page, f"no such anchor: {link}")


def build(source, tmp, extra=(), others=None):
    """Compile source, with the other files it needs ({name: text}) next to it."""
    for other, text in (others or {}).items():
        with open(os.path.join(tmp, other), "w", encoding="utf-8") as f:
            f.write(text + "\n")
    extra = [*extra, *(os.path.join(tmp, o) for o in others or {} if o.endswith(".c"))]
    c_file, program = os.path.join(tmp, "sample.c"), os.path.join(tmp, "sample")
    with open(c_file, "w", encoding="utf-8") as f:
        f.write(source + "\n")
    result = subprocess.run([CC, *FLAGS, "-pthread", *extra, c_file, "-o", program],
                            capture_output=True, text=True)
    return program if result.returncode == 0 else None, result.stderr


def run(program, stdin=""):
    try:
        # make raises the stack limit, which would hide an overflow a learner would hit.
        return subprocess.run(["sh", "-c", 'ulimit -S -s 8192; exec "$0"', program], input=stdin,
                              cwd=os.path.dirname(program), capture_output=True,
                              text=True, timeout=30)
    except subprocess.TimeoutExpired:
        return None


def shown_output(terminal, name):
    """What the transcript shows after `$ ./name`, or None if it never runs it."""
    m = re.search(rf"^\$ \./{re.escape(name)}(?:\n|\Z)(.*?)(?=^\$ |\Z)", terminal, re.S | re.M)
    return m.group(1) if m else None


def check_code(page, text, tmp):
    blocks = list(re.finditer(r'<div class="(code|terminal)"[^>]*>\s*<pre>(.*?)</pre>',
                              text, re.S))
    files = {attribute(b.group(0).split(">", 1)[0], "data-file"): plain(b.group(2))
             for b in blocks if b.group(1) == "code"}
    for i, block in enumerate(blocks):
        if block.group(1) != "code":
            continue
        tag = block.group(0).split(">", 1)[0]
        name, source = attribute(tag, "data-file") or "", plain(block.group(2))
        if not name.endswith(".c"):
            continue
        follower = blocks[i + 1] if i + 1 < len(blocks) else None
        terminal = plain(follower.group(2)) if follower and follower.group(1) == "terminal" else ""
        stem, expected = name[:-2], attribute(tag, "data-check")
        shown = shown_output(terminal, stem)
        needed = (attribute(tag, "data-with") or "").split()
        if missing := [n for n in needed if n not in files]:
            problem(page, f"{name}: needs {', '.join(missing)}, which the page does not show")
            continue
        others = {n: files[n] for n in needed}

        if "main(" not in source:
            if shown is not None:
                problem(page, f"{name}: the page runs this, but it is not a full program")
            continue
        if expected == "crashes":
            program, errors = build(source, tmp, ["-fsanitize=address", "-g", "-w"])
            result = run(program) if program else None
            if not result or result.returncode == 0 or "AddressSanitizer" not in result.stderr:
                problem(page, f"{name}: marked as crashing, but AddressSanitizer did not stop it")
            continue

        program, errors = build(source, tmp, others=others)
        if expected == "fails":
            if program:
                problem(page, f"{name}: marked as failing, but it compiles")
            continue
        if not program and expected == "varies":
            continue
        if not program:
            first = next((l for l in errors.splitlines() if "error" in l), errors[:120])
            problem(page, f"{name}: does not compile: {first.split('sample.c:')[-1]}")
            continue
        if shown is None:
            continue
        stdin = typed(tag)
        for line in stdin.splitlines(keepends=True):
            shown = shown.replace(line, "", 1)
        result = run(program, stdin)
        if result is not None and expected == "varies":
            continue
        if result is None or result.stdout.strip() != shown.strip():
            actual = "nothing (it never stopped)" if result is None else repr(result.stdout)
            problem(page, f"{name}: the page shows {shown!r}, the program prints {actual}")


# Printed into a stepper's program to report its variables while it runs.
TRACER = r'''
#include <stdio.h>
static void t_line(int n) { setvbuf(stdout, NULL, _IONBF, 0); printf("\001%d", n); }
static void t_name(const char *s) { printf("\002%s\003", s); }
static void t_int(long long v) { printf("%lld", v); }
static void t_big(unsigned long long v) { printf("%llu", v); }
static void t_real(double v) { printf("%g", v); }
static void t_char(int v) {
    if (v == 0) printf("'\\0'");
    else if (v == 10) printf("'\\n'");
    else printf("'%c'", v);
}
static void t_text(const char *v) { printf("\"%s\"", v); }
#define T_SHOW(x) (t_name(#x), _Generic((x), char: t_char, float: t_real, double: t_real, \
    char *: t_text, const char *: t_text, unsigned long: t_big, \
    unsigned long long: t_big, default: t_int)(x))
'''
VARIABLE = re.compile(r"[A-Za-z_]\w*(\[\w+\]|\.\w+|->\w+)*$")


def trace(source, names_at, tmp, stdin=""):
    """Run source, reporting the named variables each time one of these lines has run.

    names_at maps a line number to the names to report. Returns (events, errors). An event
    is (line, {name: value}, everything printed so far). A `return` or `break` reports before
    it leaves. Loop and `if` headers are not traced, so they give no event.
    """
    lines = source.split("\n")
    for number, names in names_at.items():
        code = re.sub(r"\s*(/\*.*?\*/|//.*)\s*$", "", lines[number - 1]).rstrip()
        report = f"t_line({number}); " + "".join(f"T_SHOW({n}); " for n in names) + 'printf("\\004"); '
        if re.match(r"\s*(return|break|continue|exit)\b", code):
            lines[number - 1] = report + code
        elif code.endswith(";") and not re.match(r"\s*(\}|for\b|while\b)", code):
            lines[number - 1] = code + " " + report
    program, errors = build(TRACER + "#line 1\n" + "\n".join(lines), tmp, ["-w"])
    if not program:
        return [], errors
    result = run(program, stdin)
    events, out = [], ""
    for piece in re.split(r"(\001[^\004]*\004)", result.stdout if result else ""):
        if piece.startswith("\001"):
            number, *values = piece[1:-1].split("\002")
            events.append((int(number), dict(v.split("\003") for v in values), out))
        else:
            out += piece
    return events, ""


def shown_vars(step):
    """The step's variables that a trace can check: real names, no addresses."""
    found = {}
    for name, value in step["vars"].items():
        value = value if isinstance(value, dict) else {"value": value}
        pointer = "to" in value or re.match(r"0x|NULL$|\?|\{", value["value"])
        if VARIABLE.match(name) and not pointer:
            found[name] = value["value"]
    return found


def check_trace(page, name, source, steps, tmp, stdin):
    names_at = {}
    for step in steps:
        if step.get("trace") is False:
            continue
        names_at.setdefault(step["line"], {}).update(dict.fromkeys(shown_vars(step)))
    events, errors = trace(source, names_at, tmp, stdin)
    if errors:
        first = next((l for l in errors.splitlines() if "error" in l), errors[:120])
        problem(page, f"stepper {name}: cannot read its variables: {first.split('sample.c:')[-1]}")
        return
    traced, position = {line for line, _, _ in events}, 0
    for n, step in enumerate(steps, 1):
        if step["line"] not in traced or step.get("trace") is False:
            continue
        shown = shown_vars(step)
        for i in range(position, len(events)):
            line, values, out = events[i]
            if line == step["line"] and out == step["out"] and shown.items() <= values.items():
                position = i + 1
                break
        else:
            problem(page, f"stepper {name}: step {n} (line {step['line']}) does not match a real "
                          f"run: {shown}, output {step['out']!r}")
            return


def check_steppers(page, text, tmp):
    for box in re.findall(r'<div class="stepper".*?</script>', text, re.S):
        name = attribute(box, "data-file")
        source = plain(re.search(r"<pre>(.*?)</pre>", box, re.S).group(1))
        steps = json.loads(re.search(r"<script[^>]*>(.*?)</script>", box, re.S).group(1))["steps"]
        program, errors = build(source, tmp)
        if not program:
            continue  # check_code already reported it
        stdin = typed(box)
        actual, lines = run(program, stdin).stdout, source.count("\n") + 1
        if steps[-1]["out"] != actual:
            problem(page, f"stepper {name}: ends with {steps[-1]['out']!r}, "
                          f"the program prints {actual!r}")
        before = ""
        for n, step in enumerate(steps, 1):
            if not 1 <= step["line"] <= lines:
                problem(page, f"stepper {name}: step {n} points at line {step['line']} of {lines}")
            if not step["out"].startswith(before):
                problem(page, f"stepper {name}: step {n} takes back output already printed")
            before = step["out"]
            if "ask" in step:
                check_question(page, f"stepper {name} step {n}", step["ask"])
        check_trace(page, name, source, steps, tmp, stdin)


def check_question(page, where, question):
    if sum(bool(o.get("correct")) for o in question["options"]) != 1:
        problem(page, f"{where}: needs exactly one right answer")
    if not all(o.get("why") for o in question["options"]):
        problem(page, f"{where}: every option needs a why")


def check_quiz(page, text):
    data = re.search(r'id="quiz-data">(.*?)</script>', text, re.S)
    if not data:
        return
    questions = json.loads(data.group(1))["questions"]
    longest = 0
    for n, question in enumerate(questions, 1):
        check_question(page, f"question {n}", question)
        right = max(len(o["text"]) for o in question["options"] if o.get("correct"))
        longest += all(len(o["text"]) < right for o in question["options"] if not o.get("correct"))
    if longest * 2 > len(questions):
        problem(page, f"the right answer is the longest option in {longest} of "
                      f"{len(questions)} questions, so length gives it away")


def read_plan():
    """Chapter number -> (word ceiling, "stepper" or "predict"), from the plan's tables."""
    path = os.path.join(ROOT, PLAN)
    if not os.path.exists(path):
        problem(path, "missing")
        return {}
    rows = re.findall(r"^\| (\d+\.\d+) \|.*\| ([\d,]+) \| (stepper|predict) \|", read(path), re.M)
    return {number: (int(words.replace(",", "")), needs) for number, words, needs in rows}


def brief_words(text):
    body = re.sub(r"<(header|nav|footer|svg)\b.*?</\1>", "", text.split("<body>")[-1], flags=re.S)
    body = re.sub(r'<div class="(code|terminal)".*?</pre>', "", body, flags=re.S)
    return len(plain(TAG.sub(" ", body)).split())


def check_homework(page, text):
    exercises = len(glob.glob(os.path.join(os.path.dirname(page), "[0-9]*")))
    words = brief_words(text)
    if words > exercises * MAX_HOMEWORK_WORDS:
        problem(page, f"{words} words for {exercises} exercises, over {MAX_HOMEWORK_WORDS} each")


def check_length(page, text, max_words, needs):
    parts = [re.search(rf'<section class="{c}"[^>]*>(.*?)</section>', text, re.S).group(1)
             for c in ("big-picture", "how", "zoom-out")]
    body = re.sub(r"<(svg|script)\b.*?</\1>", "", "".join(parts), flags=re.S)
    words = len(plain(TAG.sub(" ", body)).split())
    if words > max_words:
        problem(page, f"{words} words, over its ceiling of {max_words}")

    sentences = []
    for p in re.findall(r"<p\b[^>]*>(.*?)</p>", body, re.S):
        prose = plain(re.sub(r"<code>.*?</code>", "code", p, flags=re.S))
        sentences += [s for s in re.split(r'(?<=[.!?:])["”)]?\s+', prose) if len(s.split()) > 1]
    average = sum(len(s.split()) for s in sentences) / len(sentences)
    if average > MAX_AVG_SENTENCE:
        problem(page, f"sentences average {average:.1f} words, over {MAX_AVG_SENTENCE}")

    ideas = parts[1].count("<h3")
    if ideas > MAX_IDEAS:
        problem(page, f"{ideas} ideas in How It Works, over {MAX_IDEAS}")
    if not re.search(r'class="(stepper|predict)"', parts[1]):
        problem(page, "no stepper or predict question in How It Works")
    elif needs == "stepper" and 'class="stepper"' not in parts[1]:
        problem(page, "the plan asks for a stepper in How It Works")


def main():
    plan = read_plan()
    pages = sorted(glob.glob(f"{ROOT}/src/modules/**/*.html", recursive=True)
                   + glob.glob(f"{ROOT}/src/capstone/*.html"))
    index = os.path.join(ROOT, "index.html")
    index_text = read(index) if os.path.exists(index) else ""
    if index_text:
        check_links(index, index_text)
    else:
        problem(index, "missing")

    with tempfile.TemporaryDirectory() as tmp:
        for page in pages:
            text = re.sub(r"<!--.*?-->", "", read(page), flags=re.S)
            check_links(page, text)
            check_code(page, text, tmp)
            check_steppers(page, text, tmp)
            check_quiz(page, text)

            chapter = os.path.dirname(page).removesuffix("/exercises")
            if os.path.exists(f"{chapter}/exercises/HOMEWORK.html") and 'class="journey"' not in text:
                problem(page, "no Read / Practice / Quiz bar")
            if page.endswith("HOMEWORK.html"):
                check_homework(page, text)
            if page.endswith("PROJECT.html") and brief_words(text) > MAX_PROJECT_WORDS:
                problem(page, f"{brief_words(text)} words, over {MAX_PROJECT_WORDS} for a project")
            if page.endswith("CONTENT.html"):
                if os.path.relpath(page, ROOT) not in index_text:
                    problem(page, "not linked from index.html")
                module, name = os.path.relpath(chapter, f"{ROOT}/src/modules").split("/")
                number = f"{module.split('-')[0]}.{name.split('-')[0]}"
                if number not in plan:
                    problem(page, f"chapter {number} is not in the content plan")
                else:
                    check_length(page, text, *plan[number])

    for p in problems:
        print(f"  FAIL  {p}")
    print(f"\n  {len(pages)} pages checked, {len(problems)} problems")
    sys.exit(bool(problems))


if __name__ == "__main__":
    main()
