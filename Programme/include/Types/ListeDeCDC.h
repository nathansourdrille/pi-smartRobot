#ifndef LISTEDECDC
#define LISTEDECDC

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "ListeChaineeDeCDC.h" 

typedef struct LDCDC_ListeDeCDC{
    LCDCDC_ListeChaineeDeCDC lesElements;  
    unsigned int nbElements;               
} LDCDC_ListeDeCDC;

LDCDC_ListeDeCDC LDCDC_liste();

bool LDCDC_estVide(LDCDC_ListeDeCDC liste);

void LDCDC_inserer(LDCDC_ListeDeCDC *liste, unsigned int element, unsigned int position); /* assertion : position = 0 || position > nbElements + 1 || element=0 */

void LDCDC_supprimer(LDCDC_ListeDeCDC *liste, unsigned int position);/* assertion : position=0 || position > nbElements */

unsigned int LDCDC_obtenirElement(LDCDC_ListeDeCDC liste, unsigned int position); /* assertion : position = 0 || position > nbElements */

unsigned int LDCDC_longueur(LDCDC_ListeDeCDC liste);

#endif 
