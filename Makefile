CC := clang
CFLAGS := -std=c23 -Wall -Wextra -Wpedantic

YEAR ?= 2026
DAY ?= 01
PART ?= 1

SRC := $(YEAR)/day$(DAY)/part$(PART).c
TARGET := build/$(YEAR)/day$(DAY)/part$(PART)

$(TARGET): $(SRC) Makefile
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) $(SRC) -o $@

run: $(TARGET)
	@./$(TARGET)