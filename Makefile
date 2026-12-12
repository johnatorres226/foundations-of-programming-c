# Foundations of Programming: C
#
# make check       run every tests/ file against the reference solutions
# make check-mine  same, but against YOUR files in exercises/
#                  both accept CHAPTER=<substring> to check one chapter,
#                  e.g. make check-mine CHAPTER=1-module-basics/1-chapter-first-program
# make check-content  check the lesson pages: links, code samples, quizzes
# make selftest    regression-test the harness itself (tools/selftest/)
# make lint        check formatting
# make format      fix formatting
# make clean       remove build output

CC      ?= cc
CSTD    ?= -std=c17
WARN    := -Wall -Wextra -Werror
DEBUG   := -g
SAN     := -fsanitize=address,undefined
BUILD   := build
CHAPTER ?=

export CC CSTD WARN DEBUG SAN BUILD

ALL_C := $(shell find src tools -name '*.[ch]' 2>/dev/null | sort)

.PHONY: check check-mine check-content selftest lint format clean help

help:
	@sed -n '3,10p' Makefile | sed 's/^# \{0,1\}//'

check:
	@echo "Checking reference solutions ($(CSTD), -Werror, sanitizers on)"
	@tools/run-tests.sh solution "$(CHAPTER)"

check-mine:
	@echo "Checking your work ($(CSTD), -Werror, sanitizers on)"
	@tools/run-tests.sh mine "$(CHAPTER)"

# Needs python3. See tools/check-content.py for what it checks.
check-content:
	@echo "Checking lesson pages"
	@python3 tools/check-content.py

# Proves the harness itself works: both exercise shapes, the per-exercise
# sanitizer override, the platform-skip mechanism, and the content checker. See
# tools/selftest/
# and tools/selftest.sh.
selftest:
	@tools/selftest.sh

lint:
	@if [ -z "$(ALL_C)" ]; then echo "No .c files yet."; else \
	  clang-format --dry-run --Werror $(ALL_C) && echo "Formatting OK"; fi

format:
	@if [ -z "$(ALL_C)" ]; then echo "No .c files yet."; else \
	  clang-format -i $(ALL_C) && echo "Formatted $(words $(ALL_C)) files"; fi

clean:
	@rm -rf $(BUILD)
	@echo "Cleaned."
