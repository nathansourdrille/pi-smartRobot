#ifndef LISTECHAINEEDEDIRECTION
#define LISTECHAINEEDEDIRECTION

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "Direction.h"

typedef struct LCDD_Noeud {
    Direction element;              
    struct LCDD_Noeud *listeSuivante;  
} LCDD_Noeud;


typedef LCDD_Noeud* LCDD_ListeChaineeDeDirection;



LCDD_ListeChaineeDeDirection LCDD_listeVide();

bool LCDD_estVide(LCDD_ListeChaineeDeDirection uneListe);

void LCDD_ajouter(LCDD_ListeChaineeDeDirection *uneListe, unsigned int element);

unsigned int LCDD_obtenirElement(LCDD_ListeChaineeDeDirection uneListe); /*assert : estVide(uneListe)*/

void LCDD_fixerElement(LCDD_ListeChaineeDeDirection *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDD_ListeChaineeDeDirection LCDD_obtenirListeSuivante(LCDD_ListeChaineeDeDirection uneListe); /* assert : estVide(uneListe) */

void LCDD_fixerListeSuivante(LCDD_ListeChaineeDeDirection *uneListe, LCDD_ListeChaineeDeDirection nelleSuite); /* assert : estVide(uneListe) */

void LCDD_supprimerTete(LCDD_ListeChaineeDeDirection *uneListe); /* assert : estVide(uneListe) */

void LCDD_supprimer(LCDD_ListeChaineeDeDirection *uneListe);

#endif
