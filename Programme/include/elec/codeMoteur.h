#ifndef __CODEMOTEUR__
#define __CODEMOTEUR__

typedef enum {GAUCHE, DROITE} Sens;

void CM_rotation(Sens sensRotation, int vitesse, int obstacle);
void CM_virage(Sens sensVirage, int vitesse, int obstacle);
void CM_tourner(Sens sensTournant, int vitesse, int obstacle);
void CM_avancer();
void CM_setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD, int stop);

#endif
