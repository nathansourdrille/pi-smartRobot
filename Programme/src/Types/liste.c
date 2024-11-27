#include <stdio.h>
#include <stdlib.h>
#include "Types/liste.h"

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

LDNNN_ListeDeNNN LDNNN_listeDeNNN(){
	Liste liste;
	liste.nbElements = 0;
	return liste;
}

bool LDNNN_estVide(LDNNN_ListeDeNNN liste){
	return liste.nbElements == 0;
}


void LDNNN_inserer(LDNNN_ListeDeNNN *liste, unsigned int element, unsigned int position){ 

decalerVersLaDroite(liste,position);
(*liste).elements[position-1] = element;
(*liste).nbElements = (*liste).nbElements + 1;
}


void LDNNN_supprimer(LDNNN_ListeDeNNN *liste, unsigned int position){ 

decalerVersLaGauche(liste, position);
(*liste).nbElements = (*liste).nbElements - 1;

}

Element LDNNN_obtenirElement(LDNNN_ListeDeNNN liste, unsigned int position){
	return liste.elements[position-1];
}


unsigned int LDNNN_longueur(LDNNN_ListeDeNNN liste){
	return liste.nbElements;
}
