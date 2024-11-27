#include "elec/capteurLigne.h"
#include "elec/setup.h"

int CL_detectionIntersection() {
	if ((capteurAv == 1) && ((capteurG == 1) || (capteurD == 1))) {
		return 1;
	}
	else {
		return 0;
	}
}


int CL_sortieLabyrinthe() {
	if ((capteurAr == 0) && (capteurAv == 0) && (capteurG == 0) && (capteurD == 0)) {
		return 1;
	}
	else {
		return 0;
	}
}

int CL_seRedresser() {
	if ((capteurAv == 0) && ((capteurG == 1) || (capteurD == 1))) {
		return 1;
	}
	else {
		return 0;
	}
}



