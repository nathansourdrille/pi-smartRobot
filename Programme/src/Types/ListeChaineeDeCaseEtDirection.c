#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include <errno.h>
#include <stdlib.h>
#include "../../include/Types/ListeChaineeDeCaseEtDirection.h"

/**
 * @brief Crée une liste chaînée vide.
 * @return Une liste chaînée vide de type `LCDCD_ListeChaineeDeCaseEtDirection`.
 */
LCDCD_ListeChaineeDeCaseEtDirection LCDCD_listeVide() {
    errno = 0;
    return NULL;
}

/**
 * @brief Vérifie si une liste chaînée est vide.
 * @param uneListe [E] La liste chaînée à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LCDCD_estVide(LCDCD_ListeChaineeDeCaseEtDirection uneListe) {
    errno = 0;
    return uneListe == NULL;
}

/**
 * @brief Ajoute un élément à la tête de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] L'élément à ajouter (de type `CD_CaseEtDirection`).
 */
void LCDCD_ajouter(LCDCD_ListeChaineeDeCaseEtDirection *uneListe, CD_CaseEtDirection element) {
    LCDCD_ListeChaineeDeCaseEtDirection pNoeud = (LCDCD_ListeChaineeDeCaseEtDirection)malloc(sizeof(LCDCD_Noeud));
    if (pNoeud != NULL) {
        errno = 0;
        pNoeud->element = element;
        pNoeud->listeSuivante = *uneListe;
        *uneListe = pNoeud;
    } else {
        errno = LCDCD_ERREUR_MEMOIRE;
    }
}

/**
 * @brief Obtient l'élément stocké dans le premier nœud de la liste.
 * @param uneListe [E] La liste chaînée.
 * @return L'élément du premier nœud (de type `CD_CaseEtDirection`).
 * @pre La liste ne doit pas être vide.
 */
CD_CaseEtDirection LCDCD_obtenirElement(LCDCD_ListeChaineeDeCaseEtDirection uneListe) { 
    assert(!LCDCD_estVide(uneListe));
    errno = 0;
    return uneListe->element;
}

/**
 * @brief Remplace l'élément du premier nœud de la liste.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param element [E] Le nouvel élément à stocker (de type `CD_CaseEtDirection`).
 * @pre La liste ne doit pas être vide.
 */
void LCDCD_fixerElement(LCDCD_ListeChaineeDeCaseEtDirection *uneListe, CD_CaseEtDirection element) {
    assert(!LCDCD_estVide(*uneListe));
    errno = 0;
    (*uneListe)->element = element;
}

/**
 * @brief Obtient la liste chaînée suivante.
 * @param uneListe [E] La liste chaînée.
 * @return La liste chaînée suivante.
 * @pre La liste ne doit pas être vide.
 */
LCDCD_ListeChaineeDeCaseEtDirection LCDCD_obtenirListeSuivante(LCDCD_ListeChaineeDeCaseEtDirection uneListe) { 
    assert(!LCDCD_estVide(uneListe));
    errno = 0;
    return uneListe->listeSuivante;
}

/**
 * @brief Fixe le nœud suivant de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @param nelleSuite [E] La nouvelle liste à placer en tant que suivante.
 * @pre La liste ne doit pas être vide.
 */
void LCDCD_fixerListeSuivante(LCDCD_ListeChaineeDeCaseEtDirection *uneListe, LCDCD_ListeChaineeDeCaseEtDirection nelleSuite) { 
    assert(!LCDCD_estVide(*uneListe));
    errno = 0;
    (*uneListe)->listeSuivante = nelleSuite;
}

/**
 * @brief Supprime le premier nœud de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 * @pre La liste ne doit pas être vide.
 */
void LCDCD_supprimerTete(LCDCD_ListeChaineeDeCaseEtDirection *uneListe) { 
    LCDCD_ListeChaineeDeCaseEtDirection temp;
    assert(!LCDCD_estVide(*uneListe));
    errno = 0;
    temp = *uneListe; 
    *uneListe = LCDCD_obtenirListeSuivante(*uneListe);
    free(temp);
}

/**
 * @brief Supprime tous les nœuds de la liste chaînée.
 * @param uneListe [E/S] Pointeur vers la liste chaînée.
 */
void LCDCD_supprimer(LCDCD_ListeChaineeDeCaseEtDirection *uneListe) {
    errno = 0;
    if (!LCDCD_estVide(*uneListe)) {
        LCDCD_supprimerTete(uneListe);
        LCDCD_supprimer(uneListe);
    }
}
