# Module 11 project — Bug Hunt
# Tests a to-do list with five bugs in list.c. Find them and fix them.
say() { echo "$*" >&2; exit 1; }
play() { # name, commands, expected
    out=$(printf "$2" | ./try 2>report) || { echo "$1: the program stopped early" >&2; grep -m3 -E 'ERROR|#[0-9].*list\.c|Assertion' report >&2; exit 1; }
    want=$(printf "$3")
    [ "$out" = "$want" ] || { echo "$1. It should print:" >&2; echo "$want" >&2; echo "It prints:" >&2; echo "$out" >&2; exit 1; }
}
$CC $CFLAGS main.c list.c -o try || exit 1
play "add and list" 'add tea\nlist\n' '1 [ ] tea\n0 of 1 done\n'
play "an empty list" 'list\n' '0 of 0 done\n'
play "done" 'add a\nadd b\ndone 2\nlist\n' '1 [ ] a\n2 [x] b\n1 of 2 done\n'
play "many tasks" 'add a\nadd b\nadd c\nadd d\nadd e\nadd f\nadd g\nadd h\nadd i\nlist\n' '1 [ ] a\n2 [ ] b\n3 [ ] c\n4 [ ] d\n5 [ ] e\n6 [ ] f\n7 [ ] g\n8 [ ] h\n9 [ ] i\n0 of 9 done\n'
play "remove the first" 'add a\nadd b\nadd c\nremove 1\nlist\n' '1 [ ] b\n2 [ ] c\n0 of 2 done\n'
play "remove the last" 'add a\nadd b\nremove 2\nlist\n' '1 [ ] a\n0 of 1 done\n'
play "a number that is too big" 'add a\ndone 2\nremove 5\nlist\n' 'no such task\nno such task\n1 [ ] a\n0 of 1 done\n'
if command -v leaks >/dev/null; then
    $CC -std=c17 -Wall -Wextra -Werror -g main.c list.c -o plain || exit 1
    printf 'add a\nadd b\nadd c\nremove 1\nremove 1\n' >input
    leaks -quiet --atExit -- ./plain <input >report 2>&1 || say "some memory is never freed"
fi
exit 0
