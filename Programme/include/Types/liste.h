#ifndef LISTE
#define LISTE

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>

typedef unsigned int i;

typedef struct Liste Liste{
    Element *elements;   
    unsigned int nbElements;
    unsigned int longueurListe;
};

Liste listeVide();

bool liste_estVide(const Liste *liste);

void liste_inserer(Liste *liste, unsigned int i, Element e); /* i<=longueur(liste)+1 */

void liste_supprimer(Liste *liste, unsigned int i); /* assert : i<=longueur(liste) */

Element liste_obtenirElement(const Liste *liste, unsigned int i); /* assert : i<=longueur(liste) */

unsigned int longueur(const Liste *l);

#endif
