/**
 * @file ListeChaineeDOrdre.h
 * @brief Gestion des listes chaînées contenant des éléments de type `Ordre`.
 */

#ifndef LISTECHAINEEDORDRE
#define LISTECHAINEEDORDRE

#define LCDO_ERREUR_MEMOIRE 1

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "Types/Ordre.h"

/**
 * @struct LCDO_Noeud
 * @brief Représente un nœud d'une liste chaînée d'éléments de type `Ordre`.
 * 
 * Chaque nœud contient :
 * - un élément de type `Ordre` (`element`).
 * - un pointeur vers le nœud suivant (`listeSuivante`).
 */
typedef struct LCDO_Noeud {
    Ordre element;              
    struct LCDO_Noeud *listeSuivante;
} LCDO_Noeud;

/**
 * @typedef LCDO_ListeChaineeDOrdre
 * @brief Type représentant une liste chaînée d'éléments de type `Ordre`.
 */
typedef LCDO_Noeud* LCDO_ListeChaineeDOrdre;

/**
 * @brief Crée une liste chaînée vide.
 * @return Une liste chaînée vide.
 */
LCDO_ListeChaineeDOrdre LCDNNN_listeVide(){
	errno=0;
	return NULL;
}

/**
 * @brief Vérifie si une liste chaînée est vide.
 * @param uneListe [E] La liste chaînée à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LCDO_estVide(LCDO_ListeChaineeDOrdre uneListe){
	errno=0;
	return uneListe == NULL;
}

/**
 * @brief Ajoute un élément de type `Ordre` à la tête de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] L'élément de type `Ordre` à ajouter.
 */
void LCDO_ajouter(LCDO_ListeChaineeDOrdre *uneListe, unsigned int element){
	LCDO_ListeChaineeDOrdre pNoeud = (LCDO_ListeChaineeDOrdre )malloc(sizeof(LCDO_Noeud));
	if (pNoeud!=NULL){
	errno = 0;
	pNoeud -> element = element
	pNoeud -> listeSuivante = *uneListe;
	*uneListe = pNoeud;
	}
	else{
	errno= LCDO_ERREUR_MEMOIRE;
	}
}

/**
 * @brief Obtient l'élément stocké dans le premier nœud de la liste.
 * @param uneListe [E] La liste chaînée.
 * @return L'élément de type `Ordre` du premier nœud.
 * @pre La liste ne doit pas être vide.
 */
unsigned int LCDO_obtenirElement(LCDO_ListeChaineeDOrdre uneListe){ /* assert : estVide(uneListe) */
	assert(!LCDO_estVide(uneListe));
	errno=0;
	return uneListe->element;
}
/**
 * @brief Remplace l'élément du premier nœud de la liste.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] Le nouvel élément de type `Ordre` à stocker.
 * @pre La liste ne doit pas être vide.
 */
void LCDO_fixerElement(LCDO_ListeChaineeDOrdre *uneListe, unsigned int element){ /* assert : estVide(uneListe) */
	assert(!LCDO_estVide(*UneListe));
	errno=0;
	(*uneListe)->element = element;
}
/**
 * @brief Obtient la liste chaînée suivante.
 * @param uneListe [E] La liste chaînée.
 * @return La liste chaînée suivante.
 * @pre La liste ne doit pas être vide.
 */
LCDO_ListeChaineeDOrdre LCDO_obtenirListeSuivante(LCDO_ListeChaineeDOrdre uneListe){ /* assert : estVide(uneListe) */
	assert(!LCDO_estVide(uneListe));
	errno=0;
	return uneListe->listeSuivante;
}
/**
 * @brief Fixe le nœud suivant de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param nelleSuite [E] La nouvelle liste à placer en tant que suivante.
 * @pre La liste ne doit pas être vide.
 */
void LCDO_fixerListeSuivante(LCDO_ListeChaineeDOrdre *uneListe, LCDO_ListeChaineeDOrdre nelleSuite){ /* assert : estVide(uneListe) */
	assert(!LCDO_estVide(*uneListe));
	errno=0;
	(*uneListe)->listeSuivante = nelleSuite;
}

/**
 * @brief Supprime le premier nœud de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @pre La liste ne doit pas être vide.
 */
void LCDO_supprimerTete(LCDO_ListeChaineeDOrdre *uneListe){ /* assert : estVide(uneListe) */
	LCDO_ListeChaineeDOrdre temp;
	assert(!LCDO_estVide(*UneListe));
	errno=0;
	temp=*uneListe; 
	*uneListe = LCDO_obtenirListeSuivante(*UneListe);
	free(temp);
}
/**
 * @brief Supprime tous les nœuds de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 */
void LCDO_supprimer(LCDO_ListeChaineeDOrdre *uneListe){
	errno=0;
	if (!LCDO_estVide(*uneListe)){
		LCDO_supprimerTete(uneListe);
		LCDO_supprimer(uneListe);
	}
}

#endif
