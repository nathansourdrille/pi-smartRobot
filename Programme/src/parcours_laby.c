#include <stdio.h>
#include <wiringPi.h>

#define moteurEnG 13 
#define moteurEnD 12 
#define moteurGb1 4 
#define moteurGb2 17
#define moteurDb1 27
#define moteurDb2 22
#define capteurAv 1
#define capteurD 2
#define capteurG 3
#define capteurAr 4
#define VITESSEROUEEXT 80;
#define VITESSEROUEINT 40;

typedef enum {GAUCHE, DROITE} Sens;

void setupBranchement() {
	wiringPiSetupGpio();
	pinMode(moteurEnG,PWM_OUTPUT);
	pinMode(moteurEnD,PWM_OUTPUT);
	pinMode(moteurGb1,OUTPUT);
	pinMode(moteurGb2,OUTPUT);
	pinMode(moteurDb1,OUTPUT);
	pinMode(moteurDb2,OUTPUT);
	pinMode(capteurAr, INPUT);
	pinMode(capteurAv, INPUT);
	pinMode(capteurD, INPUT);
	pinMode(capteurG, INPUT);
}


void setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD, int stop) {
	digitalWrite(moteurGb1, !avanceMoteurG && !stop);
    digitalWrite(moteurGb2, avanceMoteurG && !stop);
    digitalWrite(moteurDb1, !avanceMoteurD && !stop);
    digitalWrite(moteurDb2, avanceMoteurD && !stop);
    pwmWrite(moteurEnG,(1024*vitesseMoteurG)/100);
    pwmWrite(moteurEnD,(1024*vitesseMoteurD)/100);
}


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
	setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
	while (digitalRead(capteurAr) != 1) {
	}
	vitesseMoteurG = 0;
	vitesseMoteurD = 0;
	setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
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
	setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
	while (digitalRead(capteurAr) != 1) {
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


int detectionIntersection() {
	if ((capteurAv == 1) && ((capteurG == 1) || (capteurD == 1))) {
		return 1;
	}
	else {
		return 0;
	}
}


int sortieLabyrinthe() {
	if (capteurAr == 0) {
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

void avancer() {
	unsigned int vitesseMoteurG = 100; 
	unsigned int vitesseMoteurD = 100;
	int avanceMoteurG = 1;
	int avanceMoteurD = 1;
	int stop = 0;
	Sens sensRedressage;
	setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
	while (!detectionIntersection() && !sortieLabyrinthe()) {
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
		
