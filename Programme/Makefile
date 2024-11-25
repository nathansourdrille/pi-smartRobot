# Répertoires sources du projet (ceux que l'on a defini dans larchtecture du programme)
SRCDIR = src
BINDIR = bin
TESTDIR = test
INCLUDEDIR = include

EXEC = $(BINDIR)/total
TEST_SOURCES = $(SRCDIR)/tests/TU.c $(SRCDIR)/tests/TuType.c
TESTS = $(TEST_SOURCES:$(SRCDIR)/tests/%.c=$(TESTDIR)/%)


# Compilateur gcc et options de debeugage et de warning obligatoires 
CC = gcc
AR = ar
CFLAGS = -Wall -pedantic -g
LDFLAGS = -lcunit -lm -lc

# liste des commandes make : all (compilation totale du sys), tu (pour creer lestes unitaires), clean (pour supprimer les fichiers crees lors des autres étapes)
all: $(EXEC)

$(EXEC): $(SRCDIR)/main.o
	$(CC) -o $@ $^ $(LDFLAGS)

# Compilation des tests unitaires
tu: $(TESTS)

$(TESTDIR)/%: $(SRCDIR)/tests/%.c
	@mkdir -p $(TESTDIR)
	$(CC) -o $@ $^ $(LDFLAGS) -I$(INCLUDEDIR)

$(SRCDIR)/%.o: $(SRCDIR)/%.c
	$(CC) -o $@ -c $< $(CFLAGS) -I$(INCLUDEDIR)

clean:
	rm -rf $(BINDIR)/*
	rm -rf $(TESTDIR)/*
	rm -f $(SRCDIR)/*.o
	rm -f $(SRCDIR)/tests/*.o
	rm -f $(SRCDIR)/Types/*.o