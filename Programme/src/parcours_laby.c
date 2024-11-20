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


