/**
 * @file casesENOrdres.h
 * @brief convertis les cases données en ordre pour le robot
 */


#ifndef CASESENORDRES
#define CASESENORDRES

#include <errno.h>
#include <assert.h>
#include <stdbool.h>
#include "Types/Ordre.h"
#include "Types/Direction.h"
#include "Types/caseEtDirection.h"
#include "Types/labyrinthe.h"
#include "Types/PileDeNNN.h"
//#include "Types/ListeDeDirection.h"
#include "Types/ListeDOrdre.h"


/**
 * @brief convertis les cases données en type caseEtDirection.
 * 
 * @param une pile de cases à a parcourir.
 *
 * @return une liste représentant les cases et les directions à suivre.
 */
LDCED_ListeDeCaseEtDirection conversionCasesEnDirections(PDNNN_PileDeNNN p);

/**
 * @brief convertis les cases et les directions en ordres.
 * 
 * @param une liste représentant les cases et les directions à suivre.
 * @param le labyrinthe à explorer.
 *
 * @return une liste représentant les ordres à suivre.
 */
LDO_ListeDOrdre conversionDirectionsEnOrdres(LDCED_ListeDeCaseEtDirection casesEtDirections, LAB_Labyrinthe laby);

/**
 * @brief renvoie la direction en fonction de la position de la porte.
 * 
 * @param la position de la porte de la porte.
 *
 * @return la direction.
 */
Direction positionPorteEnDirection(Direction d);

/**
 * @brief Détermine l'ordre à choisir à une certaine position dans le labyrinthe.
 * 
 * @param laby [E] Le labyrinthe à explorer.
 * @param directionCasePrecedente [E] la direction de la case précédente.
 * @param directionCaseActuelle [E] la direction de la case actuelle.
 * @param caseActuelle [E] la case actuelle.
 * @param ordres [E/S] la liste des ordres à effectuer.
 */
void choixOrdre(LAB_Labyrinthe l, Direction directionCasePrecedente, Direction directionCaseActuelle, NNN caseActuelle, LDO_ListeDOrdre *ordres);

#endif
