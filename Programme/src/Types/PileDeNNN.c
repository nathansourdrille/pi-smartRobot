/**
 * @file PileDeNNN.h
 * @brief Gestion des piles d'entiers non négatifs (NNN).
 */

#ifndef PILEDENNN
#define PILEDENNN

#include <stdbool.h>                  
#include "Types/ListeChaineeDeNNN.h"        

/**
 * @typedef PDNNN_PileDeNNN
 * @brief Alias pour une liste chaînée utilisée comme pile.
 */
typedef LCDNNN_ListeChaineeDeNNN PDNNN_PileDeNNN;

/**
 * @brief Créé une pile vide.
 * 
 * @return Une pile vide de type `PDNNN_PileDeNNN`.
 */
PDNNN_PileDeNNN PDNNN_pile(){
	return LCDNNN_listeVide();
}
/**
 * @brief Vérifie si une pile est vide.
 * 
 * @param pile [E] La pile à vérifier.
 * @return `true` si la pile est vide, `false` sinon.
 */
bool PDNNN_estVide(PDNNN_PileDeNNN pile){
	return LCDNNN_estVide(pile);
}

/**
 * @brief Ajoute un élément au sommet de la pile.
 * 
 * @param pile [E] Un pointeur vers la pile.
 * @param element [E] L'élément à empiler.
 */
void PDNNN_empiler(PDNNN_PileDeNNN *pile, unsigned int element){
	LCDNNN_ajouter(pile,element);
}

/**
 * @brief Retire l'élément au sommet de la pile.
 * 
 * @param pile [E] Un pointeur vers la pile.
 * @pre la pile doit être non vide.
 */
void PDNNN_depiler(PDNNN_PileDeNNN *pile){
	assert(!PDNNN_estVide(*pile));
	LCDNNN_supprimerTete(pile);
}

/**
 * @brief Récupère l'élément au sommet de la pile sans le retirer.
 * 
 * @param pile [E] La pile à interroger.
 * @return L'élément au sommet de la pile.
 * @pre la pile doit être non vide.
 */
unsigned int PDNNN_obtenirElement(PDNNN_PileDeNNN pile){
	assert(!PDNNN_estVide(pile));
	return LCDNNN_obtenirElement(pile);

/**
 * @brief Calcule le nombre d'éléments dans la pile.
 * 
 * @param pile [E] La pile à interroger.
 * @return Le nombre d'éléments dans la pile.
 */
unsigned int PDNNN_longueur(PDNNN_PileDeNNN pile);
	unsigned int longueur = 0;
	while (!LCDNNN_estVide(pile)){
		longueur++;
		pile = LCDNNN_obtenirListeSuivante(pile);
	}
	return longueur;
}

bool PDNNN_estPresent(PDNNN_PileDeNNN pile, unsigned int e){
  bool presence;
  while ((!LCDNNN_estVide(pile)) || (!(presence == true))){
    if (LCDNNN_obtenirElement(pile) == e){
      presence = false;
    }
    else{
      presence = true;
    }
    pile = LCDNNN_obtenirListeSuivante(pile);
  }
  return presence;
}
