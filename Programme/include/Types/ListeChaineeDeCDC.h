#ifndef LISTECHAINEEDECDC
#define LISTECHAINEEDECDC

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>

typedef struct LCDCDC_Noeud {
    char element[30];              
    struct LCDCDC_Noeud *listeSuivante;  
} LCDCDC_Noeud;


typedef LCDCDC_Noeud* LCDC_ListeChaineeDeCDC;



LCDCDC_ListeChaineeDeCDC LCDCDC_listeVide();

bool LCDCDC_estVide(LCDCDC_ListeChaineeDeCDC uneListe);

void LCDCDC_ajouter(LCDCDC_ListeChaineeDeCDC *uneListe, unsigned int element);

unsigned int LCDCDC_obtenirElement(LCDCDC_ListeChaineeDeCDC uneListe); /*assert : estVide(uneListe)*/

void LCDCDC_fixerElement(LCDCDC_ListeChaineeDeCDC *uneListe, unsigned int element); /* assert : estVide(uneListe) */

LCDCDC_ListeChaineeDeCDC LCDCDC_obtenirListeSuivante(LCDCDC_ListeChaineeDeCDC uneListe); /* assert : estVide(uneListe) */

void LCDCDC_fixerListeSuivante(LCDCDC_ListeChaineeDeCDC *uneListe, LCDCDC_ListeChaineeDeCDC nelleSuite); /* assert : estVide(uneListe) */

void LCDCDC_supprimerTete(LCDCDC_ListeChaineeDeCDC *uneListe); /* assert : estVide(uneListe) */

void LCDCDC_supprimer(LCDCDC_ListeChaineeDeCDC *uneListe);

#endif
