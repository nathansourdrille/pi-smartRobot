#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

#define MAX_CAPACITE 100

Liste listeVide(){
	Liste liste;
	liste.elements = (Element *)malloc(MAX_CAPACITE * sizeof(Element)); // allocation dynamique
	if (liste.elements == NULL){
		exit(EXIT_FAILURE);
	}
	liste.nbElements = 0;
	return liste;
}

bool liste_estVide(const Liste *liste){
	return (*liste).nbElements == 0;
}

/* liste_inserer(liste,i,e): i<=longueur(liste)+1 */
void liste_inserer(Liste *liste, unsigned int i, Element e){ 

unsigned int j = 0;

for (j= (*liste).nbElements;j>=i;j--){
	(*liste).elements[j] = (*liste).elements[j-1];
}

(*liste).elements[i-1]=e;
(*liste).nbElements = ((*liste).nbElements + 1);
}

void liste_supprimer(Liste *liste, unsigned int i){ 

unsigned int j = 0;

for (j=i;j<(*liste).nbElements;j++){
	(*liste).elements[j-1]=(*liste).elements[j];
}

}

Element liste_obtenirElement(const Liste *liste, unsigned int i){
	return (*liste).elements[i-1];
}


unsigned int longueur(const Liste *liste){
	return (*liste).nbElements;
}
