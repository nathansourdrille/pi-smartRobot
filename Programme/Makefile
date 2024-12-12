SRCDIR = src
TYPESDIR = src/Types
INCLUDEDIR = include
BINDIRELEC = bin/elec

SRCS = $(wildcard $(SRCDIR)/elec/*.c)
SRCS += $(TYPESDIR)/ListeDOrdre.c
OBJS = $(patsubst $(SRCDIR)/elec/%.c,$(BINDIRELEC)/%.o,$(filter-out $(SRCDIR)/main.c,$(SRCS)))
OBJS += $(BINDIRELEC)/ListeDOrdre.o

CC = gcc
CFLAGS = -Wall -pedantic -g -I$(TYPESDIR)
LDFLAGS = -lwiringPi -lwiringPiDev

# Create bin/elec if it doesn't exist
$(BINDIRELEC):
	mkdir -p $(BINDIRELEC)

# Target to build the testRobot executable
testRobot: $(BINDIRELEC) $(BINDIRELEC)/testRobot

$(BINDIRELEC)/testRobot: $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@ $(LDFLAGS)

# Compile object files from src/elec
$(BINDIRELEC)/%.o: $(SRCDIR)/elec/%.c
	$(CC) $(CFLAGS) -c $< -o $@

# Compile object file from src/Types
$(BINDIRELEC)/ListeDOrdre.o: $(TYPESDIR)/ListeDOrdre.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BINDIRELEC)/*.o $(BINDIRELEC)/testRobot