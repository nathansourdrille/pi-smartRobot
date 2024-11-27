/**
 * @file initialisationLabyrinthe.h
 * @brief Interface pour l'initialisation d'un labyrinthe.
 */

#ifndef INITIALISATIONLABYRINTHE
#define INITIALISATIONLABYRINTHE

#include <errno.h>
#include <assert.h>
#include "Types/ListeDeCDC.h"
#include "Types/labyrinthe.h"
#include "Types/Direction.h"
#include <stdbool.h>

/**
 * @brief Créé un labyrinthe en spécifiant ses paramètres principaux.
 * 
 * @param largeurLabyrinthe [E] La largeur (ou taille) du labyrinthe en nombre de cases.
 * @param entree [E] L'indice de la case d'entrée.
 * @param sortie [E] L'indice de la case de sortie.
 * @param directionEntree [E] La direction initiale à l'entrée du labyrinthe.
 * @param directionSortie [E] La direction finale à la sortie du labyrinthe.
 * @param liaisonsCases [E] Les liaisons entre les cases du labyrinthe.
 * 
 * @return `LAB_Labyrinthe` représentant le labyrinthe créé.
 * 
 * @pre
 * - `entree` et `sortie` doivent être sur la bordure.
 * - `entree != sortie`.
 * - `entree <= largeur(labyrinthe)^2` et `sortie <= largeur(labyrinthe)^2`.
 */
LAB_Labyrinthe creerLabyrinthe(unsigned int largeurLabyrinthe, unsigned int entree, unsigned int sortie, Direction directionEntree, Direction directionSortie, LDCDC_ListeDeCDC liaisonsCases);

/**
 * @brief Ajoute des passages entre les cases dans le labyrinthe.
 * 
 * @param laby [E/S] Un pointeur vers le labyrinthe où les passages seront ajoutés.
 * @param liaisonsCases [E] Les liaisons définissant les passages entre les cases.
 */
void creerPassage(LAB_Labyrinthe* laby, LDCDC_ListeDeCDC liaisonsCases);

/**
 * @brief Vérifie si une case est accessible à partir d'une autre dans le labyrinthe.
 * 
 * @param laby [E] Le labyrinthe à analyser.
 * @param caseDeDepart [E] L'indice de la case de départ.
 * @param caseDArrivee [E] L'indice de la case d'arrivée.
 * 
 * @return `true` si la case d'arrivée est accessible depuis la case de départ, `false` sinon.
 * 
 * @pre
 * - `caseDeDepart != caseDArrivee`.
 * - `caseDeDepart <= largeur(labyrinthe)^2` et `caseDArrivee <= largeur(labyrinthe)^2`.
 */
bool estCaseAccessible(LAB_Labyrinthe laby, unsigned int caseDeDepart, unsigned int caseDArrivee);

#endif
