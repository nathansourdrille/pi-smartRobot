#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include <errno.h>
#include <stdlib.h>
#include "../../include/Types/ListeDeCaseEtDirection.h" 

/**
 * @brief Initialise une liste vide de `CaseEtDirection`.
 * @return Une liste vide de type `LDCD_ListeDeCaseEtDirection`.
 */
LDCD_ListeDeCaseEtDirection LDCD_liste() {
    LDCD_ListeDeCaseEtDirection liste;
    liste.lesElements = LCDCD_listeVide();
    liste.nbElements = 0;
    return liste;
}

/**
 * @brief Vérifie si une liste de `CaseEtDirection` est vide.
 * @param liste [E] La liste à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LDCD_estVide(LDCD_ListeDeCaseEtDirection liste) {
    return liste.nbElements == 0;
}

/**
 * @brief Insère un élément à une position donnée dans la liste.
 * 
 * @param liste [E/S] Pointeur vers la liste dans laquelle insérer l'élément.
 * @param element [E] L'élément à insérer (de type `CaseEtDirection`).
 * @param position [E] La position où insérer l'élément.
 * @pre `position` doit être compris entre `1` et `nbElements + 1`. L'élément ne doit pas être nul (`element != 0`).
 */
void LDCD_inserer(LDCD_ListeDeCaseEtDirection *liste, CD_CaseEtDirection element, unsigned int position) {
    if (position == 1) {
        LCDCD_ListeChaineeDeCaseEtDirection nouveauNoeud = (LCDCD_ListeChaineeDeCaseEtDirection)malloc(sizeof(LCDCD_Noeud));
        nouveauNoeud->element = element;
        nouveauNoeud->listeSuivante = liste->lesElements;
        liste->lesElements = nouveauNoeud;
        liste->nbElements++;
        return;
    }
    else {
        LCDCD_ListeChaineeDeCaseEtDirection courant = liste->lesElements;
        for (unsigned int i = 1; i < position - 1; i++) {
            courant = courant->listeSuivante;
        }

        LCDCD_ListeChaineeDeCaseEtDirection nouveauNoeud = (LCDCD_ListeChaineeDeCaseEtDirection)malloc(sizeof(LCDCD_Noeud));
        nouveauNoeud->element = element;
        nouveauNoeud->listeSuivante = courant->listeSuivante;

        courant->listeSuivante = nouveauNoeud;
        liste->nbElements++;
    }
}

/**
 * @brief Supprime un élément à une position donnée dans la liste.
 * 
 * @param liste [E/S] Pointeur vers la liste dans laquelle supprimer un élément.
 * @param position [E] La position de l'élément à supprimer.
 * @pre `position` doit être compris entre `1` et `nbElements`.
 */
void LDCD_supprimer(LDCD_ListeDeCaseEtDirection *liste, unsigned int position) {
    if (position == 1) {
        LCDCD_ListeChaineeDeCaseEtDirection aSupprimer = liste->lesElements;
        liste->lesElements = aSupprimer->listeSuivante;
        free(aSupprimer);
    }
    else {
        LCDCD_ListeChaineeDeCaseEtDirection courant = liste->lesElements;
        for (unsigned int i = 1; i < position - 1; i++) {
            courant = courant->listeSuivante;
        }

        LCDCD_ListeChaineeDeCaseEtDirection aSupprimer = courant->listeSuivante;
        courant->listeSuivante = aSupprimer->listeSuivante;
        free(aSupprimer);
    }
    liste->nbElements--;
}

/**
 * @brief Obtient un élément à une position donnée dans la liste.
 * 
 * @param liste [E] La liste contenant l'élément.
 * @param position [E] La position de l'élément à obtenir.
 * @return L'élément à la position spécifiée.
 * @pre `position` doit être compris entre `1` et `nbElements`.
 */
CD_CaseEtDirection LDCD_obtenirElement(LDCD_ListeDeCaseEtDirection liste, unsigned int position) {
    LCDCD_ListeChaineeDeCaseEtDirection courant = liste.lesElements;
    for (unsigned int i = 1; i < position; i++) {
        courant = courant->listeSuivante;
    }
    return courant->element;
}

/**
 * @brief Retourne la longueur de la liste.
 * 
 * @param liste [E] La liste dont on veut connaître la longueur.
 * @return Le nombre d'éléments dans la liste.
 */
unsigned int LDCD_longueur(LDCD_ListeDeCaseEtDirection liste) {
    return liste.nbElements;
}

