# Capstone — Flash Cards
# Tests commands.c and main.c: the whole program, from the keyboard.
grep -q TODO deck.c storage.c study.c commands.c main.c && { echo "TODO: milestone 4, write commands.c and main.c" >&2; exit 1; }
$CC $CFLAGS main.c commands.c study.c storage.c deck.c -o cards || exit 1
play() { # what, commands, expected output
    out=$(printf '%b' "$2" | ./cards c.txt 2>report) || { echo "$1: the program stopped early" >&2; cat report >&2; exit 1; }
    want=$(printf '%b' "$3")
    [ "$out" = "$want" ] || { echo "$1. It should print:" >&2; echo "$want" >&2; echo "It prints:" >&2; echo "$out" >&2; exit 1; }
}
./cards >/dev/null 2>&1 && { echo "without a file name, it should return 1" >&2; exit 1; }
play "a new deck" 'add What does & give you? = an address\nadd free = gives memory back\nstar 2\nlist\nsave\nquit\n' \
    'Starting a new deck.\nCard 1 added.\nCard 2 added.\n1   What does & give you? (0/0)\n2 * free (0/0)\nSaved 2 cards.\n'
play "the next day" 'study 2\nan address\nno idea\nlist\nsave\n' \
    'Loaded 2 cards.\nWhat does & give you?\nRight.\nfree\nNo. It is: gives memory back\n1 of 2 right.\n1   What does & give you? (1/0)\n2 * free (0/1)\nSaved 2 cards.\n'
play "finding and removing" 'find memory\nfind nothing\nstar 2\nremove 1\nremove 2\nlist\n' \
    'Loaded 2 cards.\n2 * free (0/1)\nCard 1 removed.\nNo such card.\n1   free (0/1)\n'
play "mistakes" 'add no equals\nadd  = x\nadd a = b|c\nstar 9\nstar x\nremove\nfly away\n\nquit\nlist\n' \
    'Loaded 2 cards.\nWrite it like this: add FRONT = BACK\nWrite it like this: add FRONT = BACK\nWrite it like this: add FRONT = BACK\nNo such card.\nNo such card.\nNo such card.\nUnknown command. Try help.\n'
help=$(printf 'help\n' | ./cards c.txt)
for name in add remove star list find study save help quit; do
    echo "$help" | grep -q "^$name" || { echo "help does not mention $name" >&2; exit 1; }
done
