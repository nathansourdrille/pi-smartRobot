#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

void decalerVersLaDroite(Liste *liste, unsigned int i){

unsigned int j;

for (j=(*liste).nbElements;j>=i;j--){
	(*liste).elements[j] = (*liste).elements[j-1];
}
}

void decalerVersLaGauche(Liste *liste, unsigned int i){

unsigned int j=1;

for (j=i;j<(*liste).nbElements;j++){
	(*liste).elements[j-1] = (*liste).elements[j];
}
}

Liste listeVide(){
	Liste liste;
	liste.nbElements = 0;
	return liste;
}

bool liste_estVide(const Liste *liste){
	return (*liste).nbElements == 0;
}


void liste_inserer(Liste *liste, unsigned int i, Element e){ 

decalerVersLaDroite(liste,i);
(*liste).elements[i-1] = e;
(*liste).nbElements = (*liste).nbElements + 1;
}


void liste_supprimer(Liste *liste, unsigned int i){ 

decalerVersLaGauche(liste, i);
(*liste).nbElements = (*liste).nbElements - 1;

}

Element liste_obtenirElement(const Liste *liste, unsigned int i){
	return (*liste).elements[i-1];
}


unsigned int longueur(const Liste *liste){
	return (*liste).nbElements;
}
