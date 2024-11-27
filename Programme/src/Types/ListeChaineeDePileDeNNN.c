/**
 * @file ListeChaineeDePileDeNNN.h
 * @brief Gestion des listes chaînées contenant des piles d'entiers non signés.
 */

#ifndef LISTECHAINEEDEPILEDENNN
#define LISTECHAINEEDEPILEDENNN

#define LCDPDNNN_ERREUR_MEMOIRE 1

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include "Types/PileDeNNN.h"

/**
 * @struct LCDPDNNN_Noeud
 * @brief Représente un nœud d'une liste chaînée de piles d'entiers non signés.
 * 
 * Chaque nœud contient :
 * - une pile de type `PDNNN_PileDeNNN` (`element`).
 * - un pointeur vers le nœud suivant (`listeSuivante`).
 */
typedef struct LCDPDNNN_Noeud {
    PDNNN_PileDeNNN element;             
    struct LCDPDNNN_Noeud *listeSuivante;  
} LCDPDNNN_Noeud;

/**
 * @typedef LCDPDNNN_ListeChaineeDePileDeNNN
 * @brief Type représentant une liste chaînée de piles d'entiers non signés.
 */
typedef LCDPDNNN_Noeud* LCDPDNNN_ListeChaineeDePileDeNNN;

/**
 * @brief Crée une liste chaînée vide.
 * @return Une liste chaînée vide.
 */
LCDPDNNN_ListeChaineeDePileDeNNN LCDPDNNN_listeVide(){
	errno=0;
	return NULL;
}

/**
 * @brief Vérifie si une liste chaînée est vide.
 * @param uneListe [E] La liste chaînée à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LCDPDNNN_estVide(LCDPDNNN_ListeChaineeDePileDeNNN uneListe){
	errno=0;
	return uneListe == NULL;
}

/**
 * @brief Ajoute une pile à la tête de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] La pile à ajouter (de type `PDNNN_PileDeNNN`).
 */
void LCDPDNNN_ajouter(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, unsigned int element){
	LCDPDNNN_ListeChaineeDePileDeNNN pNoeud = (LCDPDNNN_ListeChaineeDePileDeNNN)malloc(sizeof(LCDPDNNN_Noeud));
	if (pNoeud!=NULL){
	errno = 0;
	pNoeud -> element = element
	pNoeud -> listeSuivante = *uneListe;
	*uneListe = pNoeud;
	}
	else{
	errno= LCDPDNNN_ERREUR_MEMOIRE;
	}
}

/**
 * @brief Obtient la pile stockée dans le premier nœud de la liste.
 * @param uneListe [E] La liste chaînée.
 * @return La pile du premier nœud (de type `PDNNN_PileDeNNN`).
 * @pre La liste ne doit pas être vide.
 */
unsigned int LCDPDNNN_obtenirElement(LCDPDNNN_ListeChaineeDePileDeNNN uneListe){ /* assert : estVide(uneListe) */
	assert(!LCDPDNNN_estVide(uneListe));
	errno=0;
	return uneListe->element;
}
/**
 * @brief Remplace la pile du premier nœud de la liste.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] La nouvelle pile à stocker (de type `PDNNN_PileDeNNN`).
 * @pre La liste ne doit pas être vide.
 */
void LCDPDNNN_fixerElement(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, unsigned int element); /* assert : estVide(uneListe) */
	assert(!LCDPDNNN_estVide(*UneListe));
	errno=0;
	(*uneListe)->element = element;
}
/**
 * @brief Obtient la liste chaînée suivante.
 * @param uneListe [E] La liste chaînée.
 * @return La liste chaînée suivante.
 * @pre La liste ne doit pas être vide.
 */
LCDPDNNN_ListeChaineeDePileDeNNN LCDPDNNN_obtenirListeSuivante(LCDPDNNN_ListeChaineeDePileDeNNN uneListe); /* assert : estVide(uneListe) */
	assert(!LCDPDNNN_estVide(uneListe));
	errno=0;
	return uneListe->listeSuivante;
}
/**
 * @brief Fixe le nœud suivant de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param nelleSuite [E] La nouvelle liste à placer en tant que suivante.
 * @pre La liste ne doit pas être vide.
 */
void LCDPDNNN_fixerListeSuivante(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe, LCDPDNNN_ListeChaineeDePileDeNNN nelleSuite); /* assert : estVide(uneListe) */
	assert(!LCDPDNNN_estVide(*uneListe));
	errno=0;
	(*uneListe)->listeSuivante = nelleSuite;
}
/**
 * @brief Supprime le premier nœud de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @pre La liste ne doit pas être vide.
 */
void LCDPDNNN_supprimerTete(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe); /* assert : estVide(uneListe) */
	LCDPDNNN_ListeChaineeDeDirection temp;
	assert(!LCDPDNNN_estVide(*UneListe));
	errno=0;
	temp=*uneListe; 
	*uneListe = LCDPDNNN_obtenirListeSuivante(*UneListe);
	free(temp);
}

/**
 * @brief Supprime tous les nœuds de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 */
void LCDPDNNN_supprimer(LCDPDNNN_ListeChaineeDePileDeNNN *uneListe);
	errno=0;
	if (!LCDPDNNN_estVide(*uneListe)){
		LCDPDNNN_supprimerTete(uneListe);
		LCDPDNNN_supprimer(uneListe);
	}
}

#endif
