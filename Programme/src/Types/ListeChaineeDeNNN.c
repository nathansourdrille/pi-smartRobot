/**
 * @file ListeChaineeDeNNN.h
 * @brief Gestion des listes chaînées contenant des éléments de type entier non signé.
 */

#ifndef LISTECHAINEEDENNN
#define LISTECHAINEEDENNN

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>

/**
 * @struct LCDNNN_Noeud
 * @brief Représente un nœud d'une liste chaînée d'entiers non signés.
 * 
 * Chaque nœud contient :
 * - un élément de type `unsigned int` (`element`).
 * - un pointeur vers le nœud suivant (`listeSuivante`).
 */
typedef struct LCDNNN_Noeud {
    unsigned int element;              
    struct LCDNNN_Noeud *listeSuivante; 
} LCDNNN_Noeud;

/**
 * @typedef LCDNNN_ListeChaineeDeNNN
 * @brief Type représentant une liste chaînée d'entiers non signés.
 */
typedef LCDNNN_Noeud* LCDNNN_ListeChaineeDeNNN;

/**
 * @brief Crée une liste chaînée vide.
 * @return Une liste chaînée vide.
 */
 
 #define LCDNNN_ERREUR_MEMOIRE 1
 
LCDNNN_ListeChaineeDeNNN LCDNNN_listeVide(){
	errno=0;
	return NULL;
}

/**
 * @brief Vérifie si une liste chaînée est vide.
 * @param uneListe [E] La liste chaînée à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LCDNNN_estVide(LCDNNN_ListeChaineeDeNNN uneListe){
	errno=0;
	return uneListe == NULL;
}
/**
 * @brief Ajoute un élément à la tête de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] L'élément à ajouter (de type `unsigned int`).
 */
void LCDNNN_ajouter(LCDNNN_ListeChaineeDeNNN *uneListe, unsigned int element){
	LCDNNN_ListeChaineeDeNNN pNoeud = (LCDNNN_ListeChaineeDeNNN)malloc(sizeof(LCDNNN_Noeud));
	if (pNoeud!=NULL){
	errno = 0;
	pNoeud -> element = element
	pNoeud -> listeSuivante = *uneListe;
	*uneListe = pNoeud;
	}
	else{
	errno=LCDNNN_ERREUR_MEMOIRE;
	}
}

/**
 * @brief Obtient l'élément stocké dans le premier nœud de la liste.
 * @param uneListe [E] La liste chaînée.
 * @return L'élément du premier nœud (de type `unsigned int`).
 * @pre La liste ne doit pas être vide.
 */
unsigned int LCDNNN_obtenirElement(LCDNNN_ListeChaineeDeNNN uneListe){ /* assert : estVide(uneListe) */
	assert(!LCDNNN_estVide(uneListe));
	errno=0;
	return uneListe->element;
}
/**
 * @brief Remplace l'élément du premier nœud de la liste.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] Le nouvel élément à stocker (de type `unsigned int`).
 * @pre La liste ne doit pas être vide.
 */
void LCDNNN_fixerElement(LCDNNN_ListeChaineeDeNNN *uneListe, unsigned int element){/* assert : estVide(uneListe) */
	assert(!LCDNNN_estVide(*UneListe));
	errno=0;
	(*uneListe)->element = element;
}
/**
 * @brief Obtient la liste chaînée suivante.
 * @param uneListe [E] La liste chaînée.
 * @return La liste chaînée suivante.
 * @pre La liste ne doit pas être vide.
 */
LCDNNN_ListeChaineeDeNNN LCDNNN_obtenirListeSuivante(LCDNNN_ListeChaineeDeNNN uneListe){ /* assert : estVide(uneListe) */
	assert(!LCDNNN_estVide(uneListe));
	errno=0;
	return uneListe->listeSuivante;
}
/**
 * @brief Fixe le nœud suivant de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param nelleSuite [E] La nouvelle liste à placer en tant que suivante.
 * @pre La liste ne doit pas être vide.
 */
void LCDNNN_fixerListeSuivante(LCDNNN_ListeChaineeDeNNN *uneListe, LCDNNN_ListeChaineeDeNNN nelleSuite){ /* assert : estVide(uneListe) */
	assert(!LCDNNN_estVide(*uneListe));
	errno=0;
	(*uneListe)->listeSuivante = nelleSuite;
}
/**
 * @brief Supprime le premier nœud de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @pre La liste ne doit pas être vide.
 */
void LCDNNN_supprimerTete(LCDNNN_ListeChaineeDeNNN *uneListe){ /* assert : estVide(uneListe) */
	LCDNNN_ListeChaineeDeNNN temp;
	assert(!LCDNNN_estVide(*UneListe));
	errno=0;
	temp=*uneListe; 
	*uneListe = LCDNNN_obtenirListeSuivante(*UneListe);
	free(temp);
}
/**
 * @brief Supprime tous les nœuds de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 */
void LCDNNN_supprimer(LCDNNN_ListeChaineeDeNNN *uneListe){
	errno=0;
	if (!LCDNNN_estVide(*uneListe)){
		LCDNNN_supprimerTete(uneListe);
		LCDNNN_supprimer(uneListe);
	}
}

#endif
