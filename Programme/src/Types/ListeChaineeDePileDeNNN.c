#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include <errno.h>
#include <stdlib.h>
#include "Types/PileDeNNN.h"
#include "../../include/Types/ListeChaineeDePileDeNNN.h"


LCDPDNNN_ListeChaineeDePileDeNNN LCDPDNNN_listeVide(){
	errno=0;
	return NULL;
}


bool LCDPDNNN_estVide(LCDPDNNN_ListeChaineeDePileDeNNN uneListe){
	errno=0;
	return uneListe == NULL;
}


void LCDPDNNN_ajouter(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, PDNNN_PileDeNNN element){
	LCDPDNNN_ListeChaineeDePileDeNNN pNoeud = (LCDPDNNN_ListeChaineeDePileDeNNN)malloc(sizeof(LCDPDNNN_Noeud));
	if (pNoeud!=NULL){
	errno = 0;
	pNoeud -> element = element;
	pNoeud -> listeSuivante = *uneListe;
	*uneListe = pNoeud;
	}
	else{
	errno= LCDPDNNN_ERREUR_MEMOIRE;
	}
}


PDNNN_PileDeNNN LCDPDNNN_obtenirElement(LCDPDNNN_ListeChaineeDePileDeNNN uneListe){ 
	assert(!LCDPDNNN_estVide(uneListe));
	errno=0;
	return uneListe->element;
}

void LCDPDNNN_fixerElement(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, PDNNN_PileDeNNN element){ 
	assert(!LCDPDNNN_estVide(*uneListe));
	errno=0;
	(*uneListe)->element = element;
}

LCDPDNNN_ListeChaineeDePileDeNNN LCDPDNNN_obtenirListeSuivante(LCDPDNNN_ListeChaineeDePileDeNNN uneListe){ 
	assert(!LCDPDNNN_estVide(uneListe));
	errno=0;
	return uneListe->listeSuivante;
}

void LCDPDNNN_fixerListeSuivante(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, LCDPDNNN_ListeChaineeDePileDeNNN nelleSuite){ /* assert : estVide(uneListe) */
	assert(!LCDPDNNN_estVide(*uneListe));
	errno=0;
	(*uneListe)->listeSuivante = nelleSuite;
}

void LCDPDNNN_supprimerTete(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe){ /* assert : estVide(uneListe) */
	LCDPDNNN_ListeChaineeDePileDeNNN temp;
	assert(!LCDPDNNN_estVide(*uneListe));
	errno=0;
	temp=*uneListe; 
	*uneListe = LCDPDNNN_obtenirListeSuivante(*uneListe);
	free(temp);
}


void LCDPDNNN_supprimer(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe){
	errno=0;
	if (!LCDPDNNN_estVide(*uneListe)){
		LCDPDNNN_supprimerTete(uneListe);
		LCDPDNNN_supprimer(uneListe);
	}
}
