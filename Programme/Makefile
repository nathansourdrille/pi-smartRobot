SRCDIR=src
BINDIR=bin
TESTDIR = test
INCLUDEDIR=include
CC = gcc
AR = ar
CFLAGS=-Wall -pedantic -g
LDFLAGS=-lcunit -lm -lc
EXEC=$(BINDIR)/total
TESTS = $(TESTDIR)/testUnitaire


# all pour l'exe global du make file 
all :   $(EXEC) $(TESTS)

# fichiers main
$(EXEC) : $(SRCDIR)/main.o 
	$(CC)  -o $@ $^ $(LDFLAGS)
# $@ correspond au nom du fichier en cours 

# fichiers TU
$(TESTS) : $(SRCDIR)/tests/TU.o
	$(CC)  -o $@ $^ $(LDFLAGS)


# executé pour tous les fichiers %.o et %.c dans src avec inclusion de leurs .h (include)
$(SRCDIR)/%.o : $(SRCDIR)/%.c
	$(CC) -o $@ -c $< $(CFLAGS) -I$(INCLUDEDIR) 	
# $< 	 --> trouve le premiers ficher correcpondant 


# suppression des fichiers crée apres compilation (dans TU / src / Types mais aussi /bin et /test)
clean :
	rm -rf $(BINDIR)/*
	rm -rf $(TESTDIR)/*
	rm -rf $(SRCDIR)/*.o
	rm -rf $(SRCDIR)/tests/*.o
	rm -rf $(SRCDIR)/Types/*.o