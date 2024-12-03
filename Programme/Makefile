# pour les utilisateur du make file 
# commandes disponibles: 
#
#	all : génère le main (les programmes), les tests unitaires, la documentation 
#	tests : génère les tests unitaires 
#   doc : génère la documentation du projet 
#	compileTypes : génère les .o associés aux .c du dossier type
#   compileLaby : génère les .o associés aux .c du dossier Labyrinthe 
#   compilerElec : génère les .o associés aux .c du dossier elec
#   clean : supprime tous les fichiers crées 

# Répertoires sources du projet (ceux que l'on a defini dans larchtecture du programme)
SRCDIR = src
TYPESDIR = src/Types
LabyDIR = src/Labyrinthe
ElecDIR = src/elec
TESTDIR = src/tests
INCLUDEDIR = include
DOCDIR = docs

PRG = bin/main
DOC = docs
TESTS = test

# Compilateur gcc et options de debeugage et de warning obligatoires 
CC = gcc
AR = ar
CFLAGS = -Wall -pedantic -g
LDFLAGS = -lcunit -lm -lc
DOXYGEN = doxygen

# liste des commandes make : all (compilation totale du sys), tu (pour creer lestes unitaires), clean (pour supprimer les fichiers crees lors des autres étapes)
all: $(PRG) $(DOC) $(TESTS)

$(PRG): $(SRCDIR)/main.o
	$(CC) -o $@ $^ $(LDFLAGS)

prg: $(PRG)

doc: $(DOC)/%.%

$(DOC)/%.% : $(DOCDIR)
	$(DOXYGEN)



# Compilation des tests unitaires
tests: $(TESTS)/%.%

$(TESTS)/%.%:
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c dans le repertoire des tests 
	for file in $(shell ls $(TESTDIR)/*.c);do \
		$(CC) -c $$file $(LDFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o test/$${file%.c};\
	done 


compileTypes: 
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c  
	for file in $(shell ls $(TYPESDIR)/*.c);do \
		$(CC) -c $$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o src/pointO/$${file%.c}.o;\
	done 

	
compileLaby: 
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c  
	for file in $(shell ls $(LabyDIR)/*.c);do \
		$(CC) -c $$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o src/pointO/$${file%.c}.o;\
	done 
# compilation generalisee cf derniere page de cours 

compileElec: 
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c  
	for file in $(shell ls $(ElecDIR)/*.c);do \
		$(CC) -c $$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -I$(INCLUDEDIR)/elec -o elec/$${file%.c}.o;\
	done 
# compilation generalisee cf derniere page de cours 


clean:
	rm -rf $(BINDIR)/*
	rm -rf $(TESTDIR)/*.o
	rm -f $(DOCDIR)
	rm -f src/*.o
	rm -f src/tests/*.o
	rm -f src/Types/*.o
	rm -f src/pointO/src/Types/*.o
	rm -f src/pointO/src/elec/*.o
	rm -f src/pointO/src/Labyrinthe/*.o
	rm -f src/pointO/src/tests/*