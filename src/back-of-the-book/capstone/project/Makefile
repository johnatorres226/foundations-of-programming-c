CC = cc
CFLAGS = -std=c17 -Wall -Wextra -Werror -g
HEADERS = deck.h storage.h study.h commands.h

cards: main.o commands.o study.o storage.o deck.o
	$(CC) $(CFLAGS) $^ -o $@

deck_test: deck_test.o deck.o
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: test clean
test: deck_test
	./deck_test

clean:
	rm -f cards deck_test *.o
