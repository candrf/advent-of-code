CC := clang
CFLAGS := -std=c23 -Wall -Wextra -Wpedantic

YEAR ?= 2026
DAY ?= 01

SRC := $(YEAR)/day$(DAY)/main.c
TARGET := build/$(YEAR)/day$(DAY)

$(TARGET): $(SRC) Makefile
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) $(SRC) -o $@

run: $(TARGET)
	@./$(TARGET)