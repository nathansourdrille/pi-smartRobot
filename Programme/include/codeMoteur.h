#ifndef __CODEMOTEUR__
#define __CODEMOTEUR__

typedef enum {GAUCHE, DROITE} Sens;

void rotation(Sens sensRotation);
void virage(Sens sensVirage);
void tourner(Sens sensTournant);
void avancer();

#endif