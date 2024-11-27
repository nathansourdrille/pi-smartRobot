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

/**
 * @brief convertis les cases données en ordres pour le robot. ( il faut minimum 3 cases pour savoir si on tourne ou si on avance)
 * 
 * @param case1 La case de depart 
 * @param case2 La case du milieu  
 * @param case3 La case d'arrivé  
 * @param ordre l'ordre de sortie 
 *
 * @return un ordre (avancer ou tourner gauche ou tourner droit) exploitable pour le robot.
 * 
 * @pre
 * - `Les cases doivent être des entiers naturels non nuls 
 */

ordres casesEnOrdres(unsigned int case1, unsigned int case2, unsigned int case3 );

#endif
