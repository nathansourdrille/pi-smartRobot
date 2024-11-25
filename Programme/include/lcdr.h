#ifndef __LCDR__
#define __LCDR__

int initLcd();
void afficherAvancer( int lcdHandle);
void afficherVirageDroite( int lcdHandle);
void afficherVirageGauche( int lcdHandle);
void afficherIntersection(int lcdHandle);
void afficherArretUrgence(int lcdHandle);
void afficherFin(int lcdHandle);

#endif