/**
 * @file ListeDOrdre.h
 * @brief Gestion des listes contenant des éléments de type `Ordre`.
 */

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include <errno.h>
#include <stdlib.h>
#include "Types/ListeDOrdre.h" 

/**
 * @brief Initialise une liste de `Ordre` vide.
 * @return Une liste vide de type `LDO_ListeDOrdre`.
 */
LDO_ListeDOrdre LDO_liste() {
  LDO_ListeDOrdre liste;
  liste.lesElements = LCDO_listeVide();
  liste.nbElements = 0;
  return liste;
}

/**
 * @brief Vérifie si une liste de `Ordre` est vide.
 * @param liste [E] La liste à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LDO_estVide(LDO_ListeDOrdre liste) {
  return liste.nbElements == 0;
}

/**
 * @brief Insère un élément à une position donnée dans la liste.
 * 
 * @param liste [E/S] Pointeur vers la liste dans laquelle insérer l'élément.
 * @param element [E] L'élément à insérer.
 * @param position [E] La position où insérer l'élément.
 * @pre `position` doit être compris entre `1` et `nbElements + 1`. L'élément ne doit pas être nul (`element != NULL`).
 */
void LDO_inserer(LDO_ListeDOrdre *liste, Ordre element, unsigned int position) {

  if (position == 1) {
    LCDO_ajouter(&(liste->lesElements), element);
  }
  else {
    LCDO_ListeChaineeDOrdre courant = liste->lesElements;
    for (unsigned int i = 1; i < position - 1; i++) {
      courant = courant->listeSuivante;
    }

    LCDO_Noeud *nouveauNoeud = (LCDO_Noeud*)malloc(sizeof(LCDO_Noeud));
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
void LDO_supprimer(LDO_ListeDOrdre *liste, unsigned int position) {


  if (position == 1) {
    LCDO_supprimerTete(&(liste->lesElements));
  }
  else {
    LCDO_ListeChaineeDOrdre courant = liste->lesElements;
    for (unsigned int i = 1; i < position - 1; i++) {
      courant = courant->listeSuivante;
    }

    LCDO_Noeud *aSupprimer = courant->listeSuivante;
    courant->listeSuivante = aSupprimer->listeSuivante;
    free(aSupprimer);

    liste->nbElements--;
  }
}

/**
 * @brief Obtient un élément à une position donnée dans la liste.
 * 
 * @param liste [E] La liste contenant l'élément.
 * @param position [E] La position de l'élément à obtenir.
 * @return L'élément à la position spécifiée.
 * @pre `position` doit être compris entre `1` et `nbElements`.
 */
Ordre LDO_obtenirElement(LDO_ListeDOrdre liste, unsigned int position) {
  LCDO_ListeChaineeDOrdre courant = liste.lesElements;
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
unsigned int LDO_longueur(LDO_ListeDOrdre liste) {
  return liste.nbElements;
}
