#include "setup.h"
#include "codemoteur.h"

void rotation(Sens sensRotation) {
	unsigned int vitesseMoteurG = 100; 
	unsigned int vitesseMoteurD = 100;
	int avanceMoteurG;
	int avanceMoteurD;
	if (sensRotation == GAUCHE) {
		avanceMoteurG = 0;
		avanceMoteurD = 1;
	}
	else {
		avanceMoteurG = 1 ;
		avanceMoteurD = 0;
	}
	int stop = 0;
	while (digitalRead(capteurAr) != 1) {
		setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
	}
	vitesseMoteurG = 0;
	vitesseMoteurD = 0;
	//setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
}

void virage(Sens sensVirage) {
	unsigned int vitesseMoteurG; 
	unsigned int vitesseMoteurD;
	int avanceMoteurG;
	int avanceMoteurD;
	if (sensVirage == GAUCHE) {
		vitesseMoteurG = VITESSEROUEEXT; 
		vitesseMoteurD = VITESSEROUEINT;
		avanceMoteurG = 1;
		avanceMoteurD = 1;
	}
	else {
		vitesseMoteurG = VITESSEROUEINT; 
		vitesseMoteurD = VITESSEROUEEXT;
		avanceMoteurG = 1;
		avanceMoteurD = 1;
	}
	int stop = 0;
	while (digitalRead(capteurAr) != 1) {
		setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
	}
	vitesseMoteurG = 0;
	vitesseMoteurD = 0;
	stop = 1;
	setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
}


void tourner(Sens sensTournant) {
	virage(sensTournant);
	rotation(sensTournant);
}

void avancer() {
	unsigned int vitesseMoteurG = 100; 
	unsigned int vitesseMoteurD = 100;
	int avanceMoteurG = 1;
	int avanceMoteurD = 1;
	int stop = 0;
	Sens sensRedressage;
	while (!detectionIntersection() && !sortieLabyrinthe()) {
		setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
		if (seRedresser() == 1) {
			if (capteurG == 1) {
				sensRedressage = GAUCHE;
			}
			else {
				sensRedressage = DROITE;
			}
			rotation(sensRedressage);
		}
	}
}
