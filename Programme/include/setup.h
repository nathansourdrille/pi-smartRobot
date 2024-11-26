#ifndef __SETUP__
#define __SETUP__

#define BUZZ 40

#define  Trig    18  
#define  Echo    16 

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


void SET_setupBranchement();
void SET_setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD, int stop);

#endif