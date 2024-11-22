#ifndef LISTECHAINEEDENNN
#define LISTECHAINEEDENNN

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>

typedef struct LCDNNN_Noeud {
    unsigned int element;              
    struct LCDNNN_Noeud *listeSuivante;  
} LCDNNN_Noeud;


typedef LCDNNN_Noeud* LCDNNN_ListeChaineeDeNNN;



LCDNNN_ListeChaineeDeNNN LCDNNN_listeVide();

bool LCDNNN_estVide(LCDNNN_ListeChaineeDeNNN uneListe);

void LCDNNN_ajouter(LCDNNN_ListeChaineeDeNNN *uneListe, unsigned int element);

unsigned int LCDNNN_obtenirElement(LCDNNN_ListeChaineeDeNNN uneListe); /*assert : estVide(uneListe)*/

void LCDNNN_fixerElement(LCDNNN_ListeChaineeDeNNN *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDNNN_ListeChaineeDeNNN LCDNNN_obtenirListeSuivante(LCDNNN_ListeChaineeDeNNN uneListe); /* assert : estVide(uneListe) */

void LCDNNN_fixerListeSuivante(LCDNNN_ListeChaineeDeNNN *uneListe, LCDNNN_ListeChaineeDeNNN nelleSuite); /* assert : estVide(uneListe) */

void LCDNNN_supprimerTete(LCDNNN_ListeChaineeDeNNN *uneListe); /* assert : estVide(uneListe) */

void LCDNNN_supprimer(LCDNNN_ListeChaineeDeNNN *uneListe);

#endif
