# Module 10, Chapter 10.5 — Writing a Makefile
# Tests fix a Makefile that does not notice when a header changes.
say() { echo "$*" >&2; exit 1; }
make >/dev/null || say "make did not succeed"
[ "$(./app)" = "3 cost 15" ] || say "./app should print: 3 cost 15"
make -q || say "a second make should have nothing to do"
# Some versions of make compare times in whole seconds, so make everything else old first.
touch -t 200001010000 *
sed 's/PRICE 5/PRICE 9/' price.h > new.h && mv new.h price.h
make >/dev/null || say "make did not succeed after price.h changed"
[ "$(./app)" = "3 cost 27" ] || say "price.h changed, and the program still shows the old price"
