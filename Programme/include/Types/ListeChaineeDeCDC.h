#ifndef LISTECHAINEEDECDC
#define LISTECHAINEEDECDC

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>

typedef struct LCDCDC_Noeud {
    char element[30];              
    struct LCDCDC_Noeud *listeSuivante;  
} LCDCDC_Noeud;


typedef LCDCDC_Noeud* LCDC_ListeChainee;



LCDCDC_ListeChainee LCDCDC_listeVide();

bool LCDCDC_estVide(LCDCDC_ListeChainee uneListe);

void LCDCDC_ajouter(LCDCDC_ListeChainee *uneListe, unsigned int element);

unsigned int LCDCDC_obtenirElement(LCDCDC_ListeChainee uneListe); /*assert : estVide(uneListe)*/

void LCDCDC_fixerElement(LCDCDC_ListeChainee *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDCDC_ListeChainee LCDCDC_obtenirListeSuivante(LCDCDC_ListeChainee uneListe); /* assert : estVide(uneListe) */

void LCDCDC_fixerListeSuivante(LCDCDC_ListeChainee *uneListe, LCDCDC_ListeChainee nelleSuite); /* assert : estVide(uneListe) */

void LCDCDC_supprimerTete(LCDCDC_ListeChainee *uneListe); /* assert : estVide(uneListe) */

void LCDCDC_supprimer(LCDCDC_ListeChainee *uneListe);

#endif
