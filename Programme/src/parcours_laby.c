#include <stdio.h>
#include <wiringPi.h>

#define moteurEnG = 13 ;
#define moteurEnD = 12 ;
#define moteurGb1 = 4 ;
#define moteurGb2 = 17 ;
#define moteurDb1 = 27 ;
#define moteurDb2 = 22 ;


void setupBranchement() {
wiringPiSetupGpio();
	pinMode(moteurEnG,PWM_OUTPUT);
	pinMode(moteurEnD,PWM_OUTPUT);
	pinMode(moteurGb1,OUTPUT);
	pinMode(moteurGb2,OUTPUT);
	pinMode(moteurDb1,OUTPUT);
	pinMode(moteurDb2,OUTPUT);
}


void setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD) {
	digitalWrite(moteurGb1, !avanceMoteurG);
    digitalWrite(moteurGb2, avanceMoteurG);
    digitalWrite(moteurDb1, !avanceMoteurD);
    digitalWrite(moteurDb2, avanceMoteurD);
    pwmWrite(moteurEnG,(1024*vitesseMoteurG)/100);
    pwmWrite(moteurEnD,(1024*vitesseMoteurD)/100);
}

void rotationGauche() {
	unsigned int vitesseMoteurG = 100; 
	unsigned int vitesseMoteurD = 100;
	int avanceMoteurG = 0 ;
	int avanceMoteurD = 1;
	setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD);
}

void rotationDroite() {
	unsigned int vitesseMoteurG = 100; 
	unsigned int vitesseMoteurD = 100;
	int avanceMoteurG = 1 ;
	int avanceMoteurD = 0;
	setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD);
}

void virageGauche() {
	unsigned int vitesseMoteurG = 100; 
	unsigned int vitesseMoteurD = 100;
	int avanceMoteurG = 0 ;
	int avanceMoteurD = 1;
	setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD);
}

void virageDroite() {
	unsigned int vitesseMoteurG = 100; 
	unsigned int vitesseMoteurD = 100;
	int avanceMoteurG = 0 ;
	int avanceMoteurD = 1;
	setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD);
}
