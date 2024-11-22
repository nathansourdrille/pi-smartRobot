#ifndef LISTECHAINEEDENNN
#define LISTECHAINEEDENNN

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>

typedef struct LCDNNN_Noeud {
    unsigned int element;              
    struct LCDNNN_Noeud *listeSuivante;  
} LCDNNN_Noeud;


typedef LCDNNN_Noeud* LCDNNN_ListeChainee;



LCDNNN_ListeChainee LCDNNN_listeVide();

bool LCDNNN_estVide(LCDNNN_ListeChainee uneListe);

void LCDNNN_ajouter(LCDNNN_ListeChainee *uneListe, unsigned int element);

unsigned int LCDNNN_obtenirElement(LCDNNN_ListeChainee uneListe); /*assert : estVide(uneListe)*/

void LCDNNN_fixerElement(LCDNNN_ListeChainee *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDNNN_ListeChainee LCDNNN_obtenirListeSuivante(LCDNNN_ListeChainee uneListe); /* assert : estVide(uneListe) */

void LCDNNN_fixerListeSuivante(LCDNNN_ListeChainee *uneListe, LCDNNN_ListeChainee nelleSuite); /* assert : estVide(uneListe) */

void LCDNNN_supprimerTete(LCDNNN_ListeChainee *uneListe); /* assert : estVide(uneListe) */

void LCDNNN_supprimer(LCDNNN_ListeChainee *uneListe);

#endif
