# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -pedantic -g -Isrc/elec -Isrc/Types
LDFLAGS = -lwiringPi -lwiringPiDev

# Directories
SRCDIR = src
ELECDIR = $(SRCDIR)/elec
TYPESDIR = $(SRCDIR)/Types
BINDIR = bin

# Files
SRC_MAIN = $(SRCDIR)/main.c
ELEC_SRCS = $(wildcard $(ELECDIR)/*.c)
TYPES_SRCS = $(wildcard $(TYPESDIR)/*.c)
OBJS = $(patsubst %.c, $(BINDIR)/%.o, $(SRC_MAIN) $(ELEC_SRCS) $(TYPES_SRCS))
EXEC = $(BINDIR)/main

# Rules
all: $(EXEC)

$(EXEC): $(OBJS)
	@mkdir -p $(BINDIR)
	$(CC) $(CFLAGS) $^ -o $@ $(LDFLAGS)

$(BINDIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BINDIR)

.PHONY: all clean