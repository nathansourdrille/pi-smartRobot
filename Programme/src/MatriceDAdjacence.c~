#ifndef MATRICEDADJACENCE
#define MATRICEDADJACENCE

#include <stdbool.h>
#include "ListeChaineeDeNNN.h" 
#include "Labyrinthe.h"

typedef struct MDA_MatriceDAdjacence {
    LCDNNN_ListeChaineeDeNNN **tableau; 
    unsigned int nbCases;              
} MDA_MatriceDAdjacence;


MDA_MatriceDAdjacence creerMatriceDAdjacence(unsigned int nbCases);

void creerLien(MDA_MatriceDAdjacence *laMatrice, unsigned int case1, unsigned int case2);/* assertion : case1 >= nbCases || case2 >= nbCases || non(estPresent(LAB_casesAdjacentes(laby,case1),case2)) */

void retirerLien(MDA_MatriceDAdjacence *laMatrice, unsigned int case1, unsigned int case2);/* assertion : case1 >= nbCases || case2 >= nbCases */

LCDNNN_ListeChaineeDeNNN obtenirLiens(MDA_MatriceDAdjacence laMatrice, unsigned int case1);/* assertion : case1 >= nbCases */

void libererMatrice(MDA_MatriceDAdjacence *laMatrice);

#endif

