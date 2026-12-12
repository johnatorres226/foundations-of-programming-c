# Module 13, Chapter 13.3 — Deadlock and Lock Ordering
# Tests fix a program that locks up every time. It should print "both drew".
$CC -std=c17 -Wall -Wextra -Werror -g -fsanitize=thread -pthread draw.c -o try || exit 1
grep -q usleep draw.c || { echo "leave the sleeps in" >&2; exit 1; }
./try >out 2>report &
pid=$!
n=0
while kill -0 $pid 2>/dev/null; do
    n=$((n + 1))
    [ $n -gt 50 ] && { kill -9 $pid; echo "the program is stuck: each thread waits for the other" >&2; exit 1; }
    sleep 0.2
done
wait $pid || { cat report >&2; exit 1; }
[ "$(cat out)" = "both drew" ] || { echo "it prints: $(cat out)" >&2; exit 1; }
