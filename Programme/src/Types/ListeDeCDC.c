/**
 * @file ListeDeCDC.c
 * @brief Gestion des listes contenant des éléments de type `CDC` (chaînes de caractères).
 */

#include <stdbool.h>
#include <stddef.h>
#include <assert.h>
#include <errno.h>
#include <stdlib.h>
#include "Types/ListeDeCDC.h"
#include "Types/ListeChaineeDeCDC.h" 

/**
 * @brief Initialise une liste de `CDC` vide.
 * @return Une liste vide de type `LDCDC_ListeDeCDC`.
 */
LDCDC_ListeDeCDC LDCDC_liste(){
  LDCDC_ListeDeCDC liste;
  liste.lesElements = LCDCDC_listeVide();
  liste.nbElements = 0;
  return liste;
}

/**
 * @brief Vérifie si une liste de `CDC` est vide.
 * @param liste [E] La liste à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LDCDC_estVide(LDCDC_ListeDeCDC liste){
  return liste.nbElements == 0;
}

/**
 * @brief Insère un élément à une position donnée dans la liste.
 * 
 * @param liste [E/S] Pointeur vers la liste dans laquelle insérer l'élément.
 * @param element [E] L'élément à insérer.
 * @param position [E] La position où insérer l'élément.
 * @pre `position` doit être compris entre `1` et `nbElements + 1`. L'élément ne doit pas être nul (`element != 0`).
 */
void LDCDC_inserer(LDCDC_ListeDeCDC *liste, char *element, unsigned int position){
    
  if (position == 1) {
    LCDCDC_ajouter(&liste->lesElements, element);
  }
  else {
    LCDCDC_ListeChaineeDeCDC courant = liste->lesElements;
    for (unsigned int i = 1; i < position - 1; i++) {
      courant = courant->listeSuivante;
    }
    LCDCDC_ListeChaineeDeCDC nouveauNoeud = (LCDCDC_ListeChaineeDeCDC)malloc(sizeof(LCDCDC_Noeud)); 
    strcpy(nouveauNoeud->element, element);
    nouveauNoeud->listeSuivante = courant->listeSuivante;
    courant->listeSuivante = nouveauNoeud;
  }
  liste->nbElements++;
}

/**
 * @brief Supprime un élément à une position donnée dans la liste.
 * 
 * @param liste [E/S] Pointeur vers la liste dans laquelle supprimer un élément.
 * @param position [E] La position de l'élément à supprimer.
 * @pre `position` doit être compris entre `1` et `nbElements`.
 */
void LDCDC_supprimer(LDCDC_ListeDeCDC *liste, unsigned int position){
  if (position == 1) {
    LCDCDC_supprimerTete(&liste->lesElements);
  }
  else {
    LCDCDC_ListeChaineeDeCDC courant = liste->lesElements;
    for (unsigned int i = 1; i < position - 1; i++) {
      courant = courant->listeSuivante;
    }
    LCDCDC_ListeChaineeDeCDC aSupprimer = courant->listeSuivante;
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
char* LDCDC_obtenirElement(LDCDC_ListeDeCDC liste, unsigned int position){
  LCDCDC_ListeChaineeDeCDC courant = liste.lesElements;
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
unsigned int LDCDC_longueur(LDCDC_ListeDeCDC liste){
  return liste.nbElements;
}
