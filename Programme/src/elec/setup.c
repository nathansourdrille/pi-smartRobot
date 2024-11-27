#include "elec/setup.h"

void SET_setupBranchement() {
	wiringPiSetupGpio();
	pinMode(moteurEnG,PWM_OUTPUT);//moteurs
	pinMode(moteurEnD,PWM_OUTPUT);
	pinMode(moteurGb1,OUTPUT);
	pinMode(moteurGb2,OUTPUT);
	pinMode(moteurDb1,OUTPUT);
	pinMode(moteurDb2,OUTPUT);
	pinMode(capteurAr, INPUT);//captligne
	pinMode(capteurAv, INPUT);
	pinMode(capteurD, INPUT);
	pinMode(capteurG, INPUT);
	pinMode(BUZZ, OUTPUT);//buzzer
	pinMode(Echo, INPUT);//captObstacle
	pinMode(Trig, OUTPUT);  
}


void SET_setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD, int stop) {
	digitalWrite(moteurGb1, !avanceMoteurG && !stop);
    digitalWrite(moteurGb2, avanceMoteurG && !stop);
    digitalWrite(moteurDb1, !avanceMoteurD && !stop);
    digitalWrite(moteurDb2, avanceMoteurD && !stop);
    pwmWrite(moteurEnG,(1024*vitesseMoteurG)/100);
    pwmWrite(moteurEnD,(1024*vitesseMoteurD)/100);
}