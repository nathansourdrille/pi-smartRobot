/**
 * @file ListeDeNNN.h
 * @brief Gestion des listes contenant des éléments de type `NNN` (entiers non signés).
 */

#include <stdbool.h> 
#include <stddef.h>  
#include <assert.h>
#include <errno.h>
#include <stdlib.h>
#include "Types/ListeDeNNN.h" 

/**
 * @brief Initialise une liste de `NNN` vide.
 * @return Une liste vide de type `LDNNN_ListeDeNNN`.
 */
LDNNN_ListeDeNNN LDNNN_liste(){
	LDNNN_ListeDeNNN liste;
	liste.lesElements = LCDNNN_listeVide();
	liste.nbElements = 0;
	return liste;
}

/**
 * @brief Vérifie si une liste de `NNN` est vide.
 * @param liste [E] La liste à vérifier.
 * @return `true` si la liste est vide, `false` sinon.
 */
bool LDNNN_estVide(LDNNN_ListeDeNNN liste){
	return liste.nbElements == 0;
}

/**
 * @brief Insère un élément à une position donnée dans la liste.
 * 
 * @param liste [E/S] Pointeur vers la liste dans laquelle insérer l'élément.
 * @param element [E] L'élément à insérer.
 * @param position [E] La position où insérer l'élément 
 * @pre `position` doit être compris entre `1` et `nbElements + 1`. L'élément ne doit pas être nul (`element != 0`).
 */

void LDNNN_inserer(LDNNN_ListeDeNNN *liste, unsigned int element, unsigned int position){

  if (position == 1) {
    LCDNNN_ListeChaineeDeNNN nouveauNoeud = (LCDNNN_ListeChaineeDeNNN)malloc(sizeof(LCDNNN_Noeud));
    nouveauNoeud->element = element;
    nouveauNoeud->listeSuivante = liste->lesElements;
    liste->lesElements = nouveauNoeud;
    liste->nbElements++;
    return;
  }
  else{
    LCDNNN_ListeChaineeDeNNN courant = liste->lesElements;
    for (unsigned int i = 1; i < position - 1; i++) {
      courant = courant->listeSuivante;
    }

    LCDNNN_ListeChaineeDeNNN nouveauNoeud = (LCDNNN_ListeChaineeDeNNN)malloc(sizeof(LCDNNN_Noeud));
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
void LDNNN_supprimer(LDNNN_ListeDeNNN *liste, unsigned int position){
  if (position == 1) {
    LCDNNN_ListeChaineeDeNNN aSupprimer = liste->lesElements;
    liste->lesElements = aSupprimer->listeSuivante;         
    free(aSupprimer);                                    
  } else {
    LCDNNN_ListeChaineeDeNNN courant = liste->lesElements;
    for (unsigned int i = 1; i < position - 1; i++) {
      courant = courant->listeSuivante;
    }

    LCDNNN_ListeChaineeDeNNN aSupprimer = courant->listeSuivante;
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
unsigned int LDNNN_obtenirElement(LDNNN_ListeDeNNN liste, unsigned int position){
  LCDNNN_ListeChaineeDeNNN courant = liste.lesElements;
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
unsigned int LDNNN_longueur(LDNNN_ListeDeNNN liste){
	return liste.nbElements;
}
