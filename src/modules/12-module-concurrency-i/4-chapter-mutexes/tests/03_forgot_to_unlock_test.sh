# Module 12, Chapter 12.4 — Mutexes and Condition Variables
# Tests fix a program that never ends. It should print "5 of 10 sold".
$CC -std=c17 -Wall -Wextra -Werror -g -fsanitize=thread -pthread shop.c -o try || exit 1
./try >out 2>report &
pid=$!
n=0
while kill -0 $pid 2>/dev/null; do
    n=$((n + 1))
    [ $n -gt 50 ] && { kill -9 $pid; echo "the program does not end. Who still has the lock?" >&2; exit 1; }
    sleep 0.2
done
wait $pid || { cat report >&2; exit 1; }
[ "$(cat out)" = "5 of 10 sold" ] || { echo "it prints: $(cat out)" >&2; exit 1; }
