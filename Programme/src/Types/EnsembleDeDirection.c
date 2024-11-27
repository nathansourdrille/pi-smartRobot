/**
 * @file EnsembleDeDirection.h
 * @brief Définition des fonctions et structures pour manipuler un ensemble de directions.
 */

#ifndef ENSEMBLEDEDIRECTION
#define ENSEMBLEDEDIRECTION

#include <stdbool.h>
#include "Types/Direction.h"
#include "Types/ListeChaineeDeDirection.h"

/**
 * @struct EDD_EnsembleDeDirection
 *  @brief Représente un ensemble de directions utilisant une liste chaînée.
 * 
 * Cette structure contient :
 * - `lesElements` : Une liste chaînée des directions présentes dans l'ensemble.
 * - `nbElements` : Le nombre de directions dans l'ensemble.
 */
typedef struct EDD_EnsembleDeDirection {
    LCDD_ListeChaineeDeDirection lesElements;
    unsigned int nbElements;
} EDD_EnsembleDeDirection;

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
    if (!EDD_estPresent(unEnsemble,direction)){
        unEnsemble->lesElements = LCDD_ajouter(&unEnsemble->lesElements,direction);
        unEnsemble->nbElements = unEnsemble->nbElements +1;
    }
}

/**
 * @brief Retire une direction d'un ensemble.
 * @param unEnsemble [E/S] Pointeur vers l'ensemble dont retirer la direction.
 * @param direction [E] La direction à retirer.
 * @pre La direction doit être présente dans l'ensemble.
 */
void EDD_retirer(EDD_EnsembleDeDirection *unEnsemble, Direction direction);

/**
 * @brief Vérifie si une direction est présente dans un ensemble.
 * @param unEnsemble [E] L'ensemble à vérifier.
 * @param direction [E] La direction à rechercher.
 * @return `true` si la direction est présente, `false` sinon.
 * @pre Aucune.
 */
bool EDD_estPresent(EDD_EnsembleDeDirection unEnsemble, Direction direction);

/**
 * @brief Retourne le nombre de directions dans un ensemble.
 * @param unEnsemble [E] L'ensemble à analyser.
 * @return Le nombre de directions dans l'ensemble.
 * @pre Aucune.
 */
unsigned int EDD_cardinalite(EDD_EnsembleDeDirection unEnsemble);

/**
 * @brief Calcule l'union de deux ensembles de directions.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant l'union des deux ensembles.
 * @pre Aucune.
 */
EDD_EnsembleDeDirection EDD_unionEnsemble(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2);

/**
 * @brief Calcule l'intersection de deux ensembles de directions.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant l'intersection des deux ensembles.
 * @pre Aucune.
 */
EDD_EnsembleDeDirection EDD_intersection(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2);

/**
 * @brief Calcule la soustraction de deux ensembles de directions.
 * @param e1 [E] Le premier ensemble.
 * @param e2 [E] Le deuxième ensemble.
 * @return Un nouvel ensemble contenant les éléments de `e1` qui ne sont pas dans `e2`.
 * @pre Aucune.
 */
EDD_EnsembleDeDirection EDD_soustraction(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2);

#endif

