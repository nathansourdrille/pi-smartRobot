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


typedef LCDD_Noeud* LCDD_ListeChainee;



LCDD_ListeChainee LCDD_listeVide();

bool LCDD_estVide(LCDD_ListeChainee uneListe);

void LCDD_ajouter(LCDD_ListeChainee *uneListe, unsigned int element);

unsigned int LCDD_obtenirElement(LCDD_ListeChainee uneListe); /*assert : estVide(uneListe)*/

void LCDD_fixerElement(LCDD_ListeChainee *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDD_ListeChainee LCDD_obtenirListeSuivante(LCDD_ListeChainee uneListe); /* assert : estVide(uneListe) */

void LCDD_fixerListeSuivante(LCDD_ListeChainee *uneListe, LCDD_ListeChainee nelleSuite); /* assert : estVide(uneListe) */

void LCDD_supprimerTete(LCDD_ListeChainee *uneListe); /* assert : estVide(uneListe) */

void LCDD_supprimer(LCDD_ListeChainee *uneListe);

#endif
