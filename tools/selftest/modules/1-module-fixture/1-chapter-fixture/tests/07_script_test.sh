make answer.txt || exit 1
grep -q 42 answer.txt || { echo "answer.txt should hold 42" >&2; exit 1; }
