/**
 * @file EnsembleDeDirection.h
 * @brief Définition des fonctions et structures pour manipuler un ensemble de directions.
 */

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include <errno.h>
#include <stdlib.h>
#include "Types/EnsembleDeDirection.h"
#include "Types/Direction.h"
#include "Types/ListeChaineeDeDirection.h"

/**
 * @brief Initialise un ensemble de directions vide.
 * @return Un ensemble de directions vide.
 * @pre Aucune.
 */
EDD_EnsembleDeDirection EDD_ensemble(void){
    EDD_EnsembleDeDirection ensemble;
    ensemble.lesElements = LCDD_listeVide();
    ensemble.nbElements = 0;
    return ensemble;
}

/**
 * @brief Ajoute une direction à un ensemble.
 * @param unEnsemble [E/S] Pointeur vers l'ensemble où ajouter la direction.
 * @param direction [E] La direction à ajouter.
 * @pre La direction ne doit pas déjà être présente dans l'ensemble.
 */
void EDD_ajouter(EDD_EnsembleDeDirection *unEnsemble, Direction direction){
    if (!EDD_estPresent(*unEnsemble,direction)){
        LCDD_ajouter(&unEnsemble->lesElements,direction);
        unEnsemble->nbElements = unEnsemble->nbElements +1;
    }
}

/**
 * @brief Retire une direction d'un ensemble.
 * @param unEnsemble [E/S] Pointeur vers l'ensemble dont retirer la direction.
 * @param direction [E] La direction à retirer.
 * @pre La direction doit être présente dans l'ensemble.
 */
void EDD_retirer(EDD_EnsembleDeDirection *unEnsemble, Direction direction){
	LCDD_ListeChaineeDeDirection *noeudCourant = &(unEnsemble->lesElements);
   	LCDD_ListeChaineeDeDirection precedent = NULL;
    	bool directionRetiree = false;

    	while (!LCDD_estVide(*noeudCourant) && !directionRetiree) {
        	if (LCDD_obtenirElement(*noeudCourant) == direction) {
            		if (precedent == NULL) { 
               			LCDD_supprimerTete(noeudCourant);
           		} else {
               			LCDD_fixerListeSuivante(&precedent, LCDD_obtenirListeSuivante(*noeudCourant));
                		free(*noeudCourant);
               			*noeudCourant = NULL;
           		}
            		unEnsemble->nbElements--;
            		directionRetiree = true;
        		} else {
            			precedent = *noeudCourant;
          			noeudCourant = &(*noeudCourant)->listeSuivante;
       			}
    		}
}

/**
 * @brief Vérifie si une direction est présente dans un ensemble.
 * @param unEnsemble [E] L'ensemble à vérifier.
 * @param direction [E] La direction à rechercher.
 * @return `true` si la direction est présente, `false` sinon.
 * @pre Aucune.
 */
bool EDD_estPresent(EDD_EnsembleDeDirection unEnsemble, Direction direction){
	LCDD_ListeChaineeDeDirection noeudCourant = unEnsemble.lesElements;

    	while (!LCDD_estVide(noeudCourant)) {
       		if (LCDD_obtenirElement(noeudCourant) == direction) {
            		return true;
        	}
        	noeudCourant = LCDD_obtenirListeSuivante(noeudCourant);
    	}
    	return false;
}

/**
 * @brief Retourne le nombre de directions dans un ensemble.
 * @param unEnsemble [E] L'ensemble à analyser.
 * @return Le nombre de directions dans l'ensemble.
 * @pre Aucune.
 */
unsigned int EDD_cardinalite(EDD_EnsembleDeDirection unEnsemble){
	return unEnsemble.nbElements;
}

/**
 * @brief Calcule l'union de deux ensembles de directions.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant l'union des deux ensembles.
 * @pre Aucune.
 */
EDD_EnsembleDeDirection EDD_unionEnsemble(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2){
	EDD_EnsembleDeDirection unionEnsemble = EDD_ensemble();

    	LCDD_ListeChaineeDeDirection noeudCourant = e1.lesElements;
    	while (!LCDD_estVide(noeudCourant)) {
        	EDD_ajouter(&unionEnsemble, LCDD_obtenirElement(noeudCourant));
        	noeudCourant = LCDD_obtenirListeSuivante(noeudCourant);
    	}

    	noeudCourant = e2.lesElements;
    	while (!LCDD_estVide(noeudCourant)) {
        	EDD_ajouter(&unionEnsemble, LCDD_obtenirElement(noeudCourant));
        	noeudCourant = LCDD_obtenirListeSuivante(noeudCourant);
    	}

    	return unionEnsemble;
}

/**
 * @brief Calcule l'intersection de deux ensembles de directions.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant l'intersection des deux ensembles.
 * @pre Aucune.
 */
EDD_EnsembleDeDirection EDD_intersection(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2){
	EDD_EnsembleDeDirection intersectionEnsemble = EDD_ensemble();

    	LCDD_ListeChaineeDeDirection noeudCourant = e1.lesElements;
    	while (!LCDD_estVide(noeudCourant)) {
        	Direction direction = LCDD_obtenirElement(noeudCourant);
        	if (EDD_estPresent(e2, direction)) {
            		EDD_ajouter(&intersectionEnsemble, direction);
        	}
        	noeudCourant = LCDD_obtenirListeSuivante(noeudCourant);
    	}

   	return intersectionEnsemble;
}

/**
 * @brief Calcule la soustraction de deux ensembles de directions.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant les éléments de `e1` qui ne sont pas dans `e2`.
 * @pre Aucune.
 */
EDD_EnsembleDeDirection EDD_soustraction(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2){
	EDD_EnsembleDeDirection soustractionEnsemble = EDD_ensemble();

   	LCDD_ListeChaineeDeDirection noeudCourant = e1.lesElements;
    	while (!LCDD_estVide(noeudCourant)) {
        	Direction direction = LCDD_obtenirElement(noeudCourant);
        	if (!EDD_estPresent(e2, direction)) {
            		EDD_ajouter(&soustractionEnsemble, direction);
        	}
        	noeudCourant = LCDD_obtenirListeSuivante(noeudCourant);
    	}

    	return soustractionEnsemble;
}

/**
 * @brief Donne le Premier élément qui se trouve dans l'ensemble
 * @param [e] un ensemble.
 * @return La première direction qui se trouve dans l'ensemble.
 * @pre L'ensemble n'est pas vide.
 */
Direction EDD_obtenirPremierElement(EDD_EnsembleDeDirection unEnsemble){
  Direction uneDirection;
  uneDirection = LCDD_obtenirElement(unEnsemble.lesElements);
  return uneDirection;
}

