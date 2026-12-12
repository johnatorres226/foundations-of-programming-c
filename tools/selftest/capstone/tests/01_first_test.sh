grep -q TODO answer.txt && { echo "TODO: write answer.txt" >&2; exit 1; }
grep -q 42 answer.txt
