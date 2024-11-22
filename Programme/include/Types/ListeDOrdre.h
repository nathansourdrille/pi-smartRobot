#ifndef LISTEDORDRE
#define LISTEDORDRE

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "ListeChaineeDOrdre.h" 

typedef struct LDO_ListeDOrdre{
    LCDO_ListeChaineeDOrdre lesElements;  
    unsigned int nbElements;               
} LDO_ListeDOrdre;

LDO_ListeDOrdre LDO_liste();

bool LDO_estVide(LDO_ListeDOrdre liste);

void LDO_inserer(LDO_ListeDOrdre *liste, unsigned int element, unsigned int position); /* assertion : position = 0 || position > nbElements + 1 || element=0 */

void LDO_supprimer(LDO_ListeDOrdre *liste, unsigned int position);/* assertion : position=0 || position > nbElements */

unsigned int LDO_obtenirElement(LDO_ListeDOrdre liste, unsigned int position); /* assertion : position = 0 || position > nbElements */

unsigned int LDO_longueur(LDO_ListeDOrdre liste);

#endif 
