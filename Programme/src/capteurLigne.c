#include "capteurLigne.h"
#include "setup.h"

int detectionIntersection() {
	if ((capteurAv == 1) && ((capteurG == 1) || (capteurD == 1))) {
		return 1;
	}
	else {
		return 0;
	}
}


int sortieLabyrinthe() {
	if ((capteurAr == 0) && (capteurAv == 0) && (capteurG == 0) && (capteurD == 0)) {
		return 1;
	}
	else {
		return 0;
	}
}

int seRedresser() {
	if ((capteurAv == 0) && ((capteurG == 1) || (capteurD == 1))) {
		return 1;
	}
	else {
		return 0;
	}
}



