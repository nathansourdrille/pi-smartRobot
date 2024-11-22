#ifndef LISTECHAINEEDORDRE
#define LISTECHAINEEDORDRE

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "Ordre.h"

typedef struct LCDO_Noeud {
    Ordre element;              
    struct LCDO_Noeud *listeSuivante;  
} LCDO_Noeud;


typedef LCDO_Noeud* LCDO_ListeChaineeDOrdre;



LCDO_ListeChaineeDOrdre LCDNNN_listeVide();

bool LCDO_estVide(LCDO_ListeChaineeDOrdre uneListe);

void LCDO_ajouter(LCDO_ListeChaineeDOrdre *uneListe, unsigned int element);

unsigned int LCDO_obtenirElement(LCDO_ListeChaineeDOrdre uneListe); /*assert : estVide(uneListe)*/

void LCDO_fixerElement(LCDO_ListeChaineeDOrdre *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDO_ListeChaineeDOrdre LCDO_obtenirListeSuivante(LCDO_ListeChaineeDOrdre uneListe); /* assert : estVide(uneListe) */

void LCDO_fixerListeSuivante(LCDO_ListeChaineeDOrdre *uneListe, LCDO_ListeChaineeDOrdre nelleSuite); /* assert : estVide(uneListe) */

void LCDO_supprimerTete(LCDO_ListeChaineeDOrdre *uneListe); /* assert : estVide(uneListe) */

void LCDO_supprimer(LCDO_ListeChaineeDOrdre *uneListe);

#endif
