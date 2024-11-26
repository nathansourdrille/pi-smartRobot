#ifndef __CODEMOTEUR__
#define __CODEMOTEUR__

typedef enum {GAUCHE, DROITE} Sens;

void CM_rotation(Sens sensRotation);
void CM_virage(Sens sensVirage);
void CM_tourner(Sens sensTournant);
void CM_avancer();

#endif