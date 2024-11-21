#ifndef LISTEDENNN
#define LISTEDENNN

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "ListeChaineeDeNNN.h" 

typedef struct LDNNN_ListeDeNNN{
    LCDNNN_ListeChaineeDeNNN lesElements;  
    unsigned int nbElements;               
} LDNNN_ListeDeNNN;

LDNNN_ListeDeNNN LDNNN_listeDeNNN();

bool LDNNN_estVide(LDNNN_ListeDeNNN liste);

void LDNNN_inserer(LDNNN_ListeDeNNN *liste, unsigned int element, unsigned int position); /* assertion : position = 0 || position > nbElements + 1 || element=0 */

void LDNNN_supprimer(LDNNN_ListeDeNNN *liste, unsigned int position);/* assertion : position=0 || position > nbElements */

unsigned int LDNNN_obtenirElement(LDNNN_ListeDeNNN liste, unsigned int position); /* assertion : position = 0 || position > nbElements */

unsigned int LDNNN_longueur(LDNNN_ListeDeNNN liste);

#endif 
