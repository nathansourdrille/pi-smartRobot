/**
 * @file capteurLigne.c
 * @brief Spécifie les fonctions analysant les lignes sous le robot.
 */

#include "../../include/elec/capteurLigne.h"
#include "../../include/elec/setup.h"

/**
 * @brief CL_detectionIntersection permet de savoir si on a détecté une intersection.
 * @return renvoie 1 si une intersection est detecté 0 sinon.
 * 
 */
int CL_detectionIntersection() {
	if ((capteurAv == 1) && ((capteurG == 1) || (capteurD == 1))) {
		return 1;
	}
	else {
		return 0;
	}
}

/**
 * @brief CL_sortieLabyrinthe permet de savoir si on a détecté que le robot est sortie du labyrinthe.
 * @return renvoie 1 si le robot est bien sortie 0 sinon.
 * 
 */
int CL_sortieLabyrinthe() {
	if ((capteurAr == 0) && (capteurAv == 0) && (capteurG == 0) && (capteurD == 0)) {
		return 1;
	}
	else {
		return 0;
	}
}

/**
 * @brief CL_seRedresser permet de savoir si on a détecté une situation ou le robot doit se redresser, afin de bien suivre la ligne sous celui-ci.
 * @return renvoie 1 si le robot doit se redresser 0 sinon.
 * 
 */
int CL_seRedresser() {
	if (((capteurAv == 1) && (capteurG == 1)) || ((capteurAv == 1) && (capteurD == 1)) && !((capteurG == 1) && (capteurD == 1))) {
		return 1;
	}
	else {
		return 0;
	}
}



