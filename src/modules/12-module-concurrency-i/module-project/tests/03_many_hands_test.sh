# Module 12 project — Many Hands
# Tests the whole program: several threads count the words in many files.
grep -q TODO main.c && { echo "TODO: write main.c" >&2; exit 1; }
$CC -std=c17 -Wall -Wextra -Werror -g -fsanitize=thread -pthread *.c -o try || exit 1
grep -q pthread_create main.c || { echo "the work should be done by threads" >&2; exit 1; }
printf 'a b c' >one.txt
: >empty.txt
i=0
while [ $i -lt 2000 ]; do echo "four words on this"; i=$((i + 1)); done >big.txt
want="one.txt 3
empty.txt 0
big.txt 8000
no_such.txt cannot open
one.txt 3
total 8006"
for n in 1 2 8; do
    out=$(./try $n one.txt empty.txt big.txt no_such.txt one.txt 2>report) || { cat report >&2; exit 1; }
    [ "$out" = "$want" ] || { echo "with $n threads, it should print:" >&2; echo "$want" >&2; echo "It prints:" >&2; echo "$out" >&2; exit 1; }
done
./try 0 one.txt >/dev/null 2>&1 && { echo "0 threads should return 1" >&2; exit 1; }
./try 4 >/dev/null 2>&1 && { echo "no files should return 1" >&2; exit 1; }
exit 0
