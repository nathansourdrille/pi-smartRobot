#ifndef LISTECHAINEEDEPILEDENNN
#define LISTECHAINEEDEPILEDENNN

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "PileDeNNN.h"

typedef struct LCDPDNNN_Noeud {
    PDNNN_PileDeNNN element;              
    struct LCDPDNNN_Noeud *listeSuivante;  
} LCDPDNNN_Noeud;


typedef LCDPDNNN_Noeud* LCDPDNNN_ListeChaineeDePileDeNNN;



LCDPDNNN_ListeChaineeDePileDeNNN LCDPDNNN_listeVide();

bool LCDPDNNN_estVide(LCDPDNNN_ListeChaineeDePileDeNNN uneListe);

void LCDPDNNN_ajouter(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, unsigned int element);

unsigned int LCDPDNNN_obtenirElement(LCDPDNNN_ListeChaineeDePileDeNNN uneListe); /*assert : estVide(uneListe)*/

void LCDPDNNN_fixerElement(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDPDNNN_ListeChaineeDePileDeNNN LCDPDNNN_obtenirListeSuivante(LCDPDNNN_ListeChaineeDePileDeNNN uneListe); /* assert : estVide(uneListe) */

void LCDPDNNN_fixerListeSuivante(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, LCDPDNNN_ListeChaineeDePileDeNNN nelleSuite); /* assert : estVide(uneListe) */

void LCDPDNNN_supprimerTete(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe); /* assert : estVide(uneListe) */

void LCDPDNNN_supprimer(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe);

#endif
