#ifndef PILEDENNN
#define PILEDENNN

#include <stdbool.h>                  
#include "ListeChaineeDeNNN.h"        


typedef LCDNNN_ListeChaineeDeNNN PDNNN_PileDeNNN;

PDNNN_PileDeNNN PDNNN_pile();

bool PDNNN_estVide(PDNNN_PileDeNNN pile);

void PDNNN_empiler(PDNNN_PileDeNNN *pile, unsigned int element);

void PDNNN_depiler(PDNNN_PileDeNNN *pile);/* assertion : PDNNN_estVide(pile) */

unsigned int PDNNN_obtenirElement(PDNNN_PileDeNNN pile);/* assertion : PDNNN_estVide(pile) */

unsigned int PDNNN_longueur(PDNNN_PileDeNNN pile);

#endif
