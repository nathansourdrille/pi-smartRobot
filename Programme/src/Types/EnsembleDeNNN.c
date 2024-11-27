/**
 * @file EnsembleDeNNN.h
 * @brief Définition des fonctions et structures pour manipuler un ensemble de naturels non nuls.
 */

#ifndef ENSEMBLEDENNN
#define ENSEMBLEDENNN

#include <stdbool.h>
#include "Types/ListeChaineeDeNNN.h"

/**
 * @struct EDNNN_EnsembleDeNNN
 * @brief Représente un ensemble de naturels non nuls.
 * 
 * Cette structure contient :
 * - `lesElements` : Une liste chaînée des naturels non nuls présents dans l'ensemble.
 * - `nbElements` : Le nombre d'éléments dans l'ensemble.
 */
typedef struct EDNNN_EnsembleDeNNN {
    LCDNNN_ListeChaineeDeNNN lesElements; 
    unsigned int nbElements;
} EDNNN_EnsembleDeNNN;

/**
 * @brief Initialise un ensemble de naturels non nuls vide.
 * @return Un ensemble vide.
 * @pre Aucune.
 */
EDNNN_EnsembleDeNNN EDNNN_ensemble(){
	EDNNN_ensembleDeNNN ensemble;
	ensemble.lesElements = LCDNNN_listeVide();
	ensemble.nbElements = 0;
	
	return ensemble;
}

/**
 * @brief Ajoute un élément à un ensemble.
 * @param unEnsemble [E/S] Pointeur vers l'ensemble où ajouter l'élément.
 * @param element [E] L'élément naturel non nul à ajouter.
 * @pre L'élément ne doit pas déjà être présent dans l'ensemble.
 */
void EDNNN_ajouter(EDNNN_EnsembleDeNNN *unEnsemble, unsigned int element){
	if (!EDNNN_estPresent(*unEnsemble, element)){
        	LCDNNN_ajouter(&unEnsemble->lesElements, element);
        	unEnsemble->nbElements++;
   	}
}

/**
 * @brief Retire un élément d'un ensemble.
 * @param unEnsemble [E/S] Pointeur vers l'ensemble dont retirer l'élément.
 * @param element [E] L'élément naturel non nul à retirer.
 * @pre L'élément doit être présent dans l'ensemble.
 */
void EDNNN_retirer(EDNNN_EnsembleDeNNN *unEnsemble, unsigned int element){
	LCDNNN_ListeChaineeDeNNN *noeudCourant = &(unEnsemble->lesElements);
 	LCDNNN_ListeChaineeDeNNN precedent = NULL;
    	bool elementRetire = false;

    	while (!LCDNNN_estVide(*noeudCourant) && !elementRetire) {
        	if (LCDNNN_obtenirElement(*noeudCourant) == element) {
         		if (precedent == NULL) { 
                		LCDNNN_supprimerTete(noeudCourant);
            		} 
            		else {
                		LCDNNN_fixerListeSuivante(&precedent, LCDNNN_obtenirListeSuivante(*noeudCourant));
		                free(*noeudCourant);
		                *noeudCourant = NULL; 
            		}
            		unEnsemble->nbElements--;
            		elementRetire = true;
       			} 
       		else {
        		precedent = *noeudCourant;
         		noeudCourant = &(LCDNNN_obtenirListeSuivante(*noeudCourant));
        	}
    	}
}

/**
 * @brief Vérifie si un élément est présent dans un ensemble.
 * @param unEnsemble [E] L'ensemble à vérifier.
 * @param element [E] L'élément naturel non nul à rechercher.
 * @return `true` si l'élément est présent, `false` sinon.
 * @pre Aucune.
 */
bool EDNNN_estPresent(EDNNN_EnsembleDeNNN unEnsemble, unsigned int element);
	LCDNNN_ListeChaineeDeNNN noeudCourant = unEnsemble.lesElements;
   	 bool estPresent = false;

    	while (!LCDNNN_estVide(noeudCourant) || (estPresent == false)) {
        	if (LCDNNN_obtenirElement(noeudCourant) == element) {
       	        	estPresent = true;
        }
        noeudCourant = LCDNNN_obtenirListeSuivante(noeudCourant);
    }

    return estPresent;
}
/**
 * @brief Retourne le nombre d'éléments dans un ensemble.
 * @param unEnsemble [E] L'ensemble à analyser.
 * @return Le nombre d'éléments dans l'ensemble.
 * @pre Aucune.
 */
unsigned int EDNNN_cardinalite(EDNNN_EnsembleDeNNN unEnsemble){

	return unEnsemble.nbElements;
}

/**
 * @brief Calcule l'union de deux ensembles.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant l'union des deux ensembles.
 * @pre Aucune.
 */
EDNNN_EnsembleDeNNN EDNNN_unionEnsemble(EDNNN_EnsembleDeNNN e1, EDNNN_EnsembleDeNNN e2){
	EDNNN_EnsembleDeNNN unionEnsemble = EDNNN_ensemble();

    	LCDNNN_ListeChaineeDeNNN noeudCourant = e1.lesElements;
    	while (!LCDNNN_estVide(noeudCourant)) {
        	EDNNN_ajouter(&unionEnsemble, LCDNNN_obtenirElement(noeudCourant));
        	noeudCourant = LCDNNN_obtenirListeSuivante(noeudCourant);
    	}

    	noeudCourant = e2.lesElements;
    	while (!LCDNNN_estVide(noeudCourant)){
        	EDNNN_ajouter(&unionEnsemble, LCDNNN_obtenirElement(noeudCourant));
        	noeudCourant = LCDNNN_obtenirListeSuivante(noeudCourant);
    }

    return unionEnsemble;
}

/**
 * @brief Calcule l'intersection de deux ensembles.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant l'intersection des deux ensembles.
 * @pre Aucune.
 */
EDNNN_EnsembleDeNNN EDNNN_intersection(EDNNN_EnsembleDeNNN e1, EDNNN_EnsembleDeNNN e2){
	EDNNN_EnsembleDeNNN intersectionEnsemble = EDNNN_ensemble();

 	LCDNNN_ListeChaineeDeNNN noeudCourant = e1.lesElements;
    	while (!LCDNNN_estVide(noeudCourant)) {
        	unsigned int element = LCDNNN_obtenirElement(noeudCourant);
        	if (EDNNN_estPresent(e2, element)) {
            		EDNNN_ajouter(&intersectionEnsemble, element);
     		}
        	noeudCourant = LCDNNN_obtenirListeSuivante(noeudCourant);
    	}

    	return intersectionEnsemble;
}

/**
 * @brief Calcule la soustraction de deux ensembles.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant les éléments de `e1` qui ne sont pas dans `e2`.
 * @pre Aucune.
 */
EDNNN_EnsembleDeNNN EDNNN_soustraction(EDNNN_EnsembleDeNNN e1, EDNNN_EnsembleDeNNN e2){
	LDNNN_EnsembleDeNNN soustractionEnsemble = EDNNN_ensemble();

    	LCDNNN_ListeChaineeDeNNN noeudCourant = e1.lesElements;
    	while (!LCDNNN_estVide(noeudCourant)) {
       		unsigned int element = LCDNNN_obtenirElement(noeudCourant);
        		if (!EDNNN_estPresent(e2, element)) {
            			EDNNN_ajouter(&soustractionEnsemble, element);
        		}
        		noeudCourant = LCDNNN_obtenirListeSuivante(noeudCourant);
   	}

    return soustractionEnsemble;
}

#endif
