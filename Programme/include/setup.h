#ifndef __SETUP__
#define __SETUP__

#define moteurEnG 35
#define moteurEnD 32
#define moteurGb1 7 //avancer
#define moteurGb2 11
#define moteurDb1 13//avancer
#define moteurDb2 21
#define capteurAv 29
#define capteurD 33
#define capteurG 37
#define capteurAr 31
#define VITESSEROUEEXT 80
#define VITESSEROUEINT 40

void setupBranchement();
void setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD, int stop);

#endif