# pour les utilisateur du make file 
# commandes disponibles: 
#
#	all : génère le main (les programmes), les tests unitaires, la documentation 
#	tests : génère les tests unitaires 
#   doc : génère la documentation du projet 
#   mainAlgo : compile le main de l'algo situé dans le répertoire Labyrinthe/main.c
#	compileTypes : génère les .o associés aux .c du dossier type
#   compileLaby : génère les .o associés aux .c du dossier Labyrinthe 
#   compilerElec : génère les .o associés aux .c du dossier elec
#   clean : supprime tous les fichiers crées 

# Répertoires sources du projet (ceux que l'on a defini dans larchtecture du programme)
SRCDIR = src
TYPESDIR = src/Types
LabyDIR = src/Labyrinthe
ElecDIR = FonctionTestRobot
TESTDIR = src/tests
INCLUDEDIR = include
DOCDIR = docs
ELECDIRSRC = src/elec

PRG = bin/main
DOC = docs
TESTS = test
algo = bin/algo
BINDIRELEC = bin/elec

# Compilateur gcc et options de debeugage et de warning obligatoires 
CC = gcc
AR = ar
CFLAGS = -Wall -pedantic -g
LDFLAGS = -lcunit -lm -lc
LDFLAG = -lm -lc
DOXYGEN = doxygen

# liste des commandes make : all (compilation totale du sys), tu (pour creer lestes unitaires), clean (pour supprimer les fichiers crees lors des autres étapes)
all: $(PRG) $(DOC) $(TESTS)

$(PRG): $(SRCDIR)/main.o
	$(CC)  -o $(PRG) $(SRCDIR)/main.o $(TYPESDIR)/*.o $(LabyDIR)/*.o $(ELECDIRSRC)/*.o  $(LDFLAG)

$(SRCDIR)/main.o : $(SRCDIR)/main.c
	for file in $(shell ls $(TYPESDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(TYPESDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(TYPESDIR)/$${file%.c}.o;\
	done 
	for file in $(shell ls $(LabyDIR)/*.c | cut -d '/' -f "3" | grep -v "main");do \
		$(CC) -c $(LabyDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(LabyDIR)/$${file%.c}.o;\
	done 
	for file in $(shell ls $(ELECDIRSRC)/*.c | cut -d '/' -f "3" | grep -v "main");do \
		$(CC) -c $(ELECDIRSRC)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -I$(INCLUDEDIR)/elec -o $(ELECDIRSRC)/$${file%.c}.o;\
	done 
	$(CC) -c $(SRCDIR)/main.c -o $(SRCDIR)/main.o -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -I$(INCLUDEDIR)/elec $(CFLAGS)

prg: $(PRG)

doc: $(DOC)/%.%

$(DOC)/%.% : $(DOCDIR)
	$(DOXYGEN)

elec : 
	for file in $(shell ls $(ElecDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(ElecDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -I$(INCLUDEDIR)/elec -o $(ElecDIR)/$${file%.c}.o;\
	done 
	for file in $(shell ls $(ElecDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) $(ElecDIR)/$${file%.o}.o $(LDFLAGS) -o $(BINDIRELEC)/$${file%.o};\
	done 




# Compilation des tests unitaires
tests: $(TESTS)/*


mainAlgo : $(algo)/*

$(algo)/* : $(LabyDIR)/main.o
	
	$(CC)  -o $(algo)/main  $(TYPESDIR)/*.o $(LabyDIR)/*.o $(LDFLAG)

$(LabyDIR)/main.o : $(LabyDIR)/main.c
	for file in $(shell ls $(TYPESDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(TYPESDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(TYPESDIR)/$${file%.c}.o;\
	done 
	for file in $(shell ls $(LabyDIR)/*.c | cut -d '/' -f "3" | grep -v 2);do \
		$(CC) -c $(LabyDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(LabyDIR)/$${file%.c}.o;\
	done 
# grep -v 2 pour ne pas prendre en compte le fichier main2 sinon on a 2 fonctions main dans les fichier , le compilateur n'aime pas ça 



$(TESTS)/*: $(TESTDIR)/*.o
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c dans le repertoire des tests 
	for file in $(shell ls $(TYPESDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(TYPESDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(TYPESDIR)/$${file%.c}.o;\
	done 	
	for file in $(shell ls $(LabyDIR)/*.c | cut -d '/' -f "3" | grep -v main);do \
		$(CC) -c $(LabyDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(LabyDIR)/$${file%.c}.o;\
	done 
	for file in $(shell ls $(TESTDIR)/*.o | cut -d '/' -f "3");do \
		$(CC) $(TESTDIR)/$${file%.o}.o $(LDFLAGS) $(TYPESDIR)/*.o $(LabyDIR)/*.o -o tests/$${file%.o};\
	done 


$(TESTDIR)/*.o : $(TESTDIR)/*.c
	for file in $(shell ls $(TESTDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(TESTDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(TESTDIR)/$${file%.c}.o;\
	done 


compileTypes: 
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c  
	for file in $(shell ls $(TYPESDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(TYPESDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(TYPESDIR)/$${file%.c}.o;\
	done 

compileLaby: 
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c  
	for file in $(shell ls $(LabyDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(LabyDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -o $(LabyDIR)/$${file%.c}.o;\
	done 
# compilation generalisee cf derniere page de cours 

compileElec: 
# obligé de faire une boucle dnas le language shell pour recuperer tous les fichiers de Types.c  
	for file in $(shell ls $(ElecDIR)/*.c | cut -d '/' -f "3");do \
		$(CC) -c $(ElecDIR)/$$file $(CFLAGS) -I$(INCLUDEDIR) -I$(INCLUDEDIR)/Types -I$(INCLUDEDIR)/Labyrinthe -I$(INCLUDEDIR)/elec -o $(ElecDIR)/$${file%.c}.o;\
	done 
# compilation generalisee cf derniere page de cours 


clean:
	rm -f $(TESTDIR)/*.o
	rm -rf $(DOCDIR)/*
	rm -f bin/algo/main
	rm -f bin/elec/*
	rm -f src/*.o
	rm -f src/tests/*.o
	rm -f src/Types/*.o
	rm -f pointO/src/Types/*.o
	rm -f src/pointO/src/elec/*.o
	rm -f pointO/src/Labyrinthe/*.o
	rm -f src/pointO/src/tests/*
	rm -f src/Labyrinthe/*.o


SRCS = $(wildcard $(SRCDIR)/elec/*.c)
SRCS += $(SRCDIR)/Types/ListeDOrdre.c  # Ajoute ici le fichier contenant LDO_*
OBJS = $(patsubst $(SRCDIR)/elec/%.c,$(BINDIRELEC)/%.o,$(filter-out $(SRCDIR)/main.c,$(SRCS)))

testRobot: $(BINDIRELEC)/testRobot
	$(CC) $(CFLAGS) $(OBJS) -o $@ -lwiringPi -lwiringPiDev

# Compilation des fichiers objets à partir des fichiers .c dans src/elec
$(BINDIRELEC)/%.o: $(SRCDIR)/elec/%.c
	$(CC) $(CFLAGS) -c $< -o $@

# Compilation des fichiers objets à partir des fichiers .c dans src/Types
$(BINDIRELEC)/%.o: $(TYPESDIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BINDIRELEC)/testRobot: $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@ -lwiringPi -lwiringPiDev
