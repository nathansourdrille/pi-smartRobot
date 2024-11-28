#include "elec/setup.h"
#include "elec/codemoteur.h"

void CM_rotation(Sens sensRotation, int vitesse, int situation) {
  unsigned int vitesseMoteurG = vitesse; 
  unsigned int vitesseMoteurD = vitesse;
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
  while (digitalRead(capteurAv) != 1 && (situation != 4) ) {
    setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
  }
  vitesseMoteurG = 0;
  vitesseMoteurD = 0;
  //setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
}

void CM_virage(Sens sensVirage, int vitesse, int situation) {
  unsigned int vitesseMoteurG; 
  unsigned int vitesseMoteurD;
  int avanceMoteurG;
  int avanceMoteurD;
  if (sensVirage == GAUCHE) {
    vitesseMoteurG = vitesse; 
    vitesseMoteurD = vitesse-40;
    avanceMoteurG = 1;
    avanceMoteurD = 1;
  }
  else {
    vitesseMoteurG = vitesse; //roue exterieur
    vitesseMoteurD = vitesse-40;//roue interieur
    avanceMoteurG = 1;
    avanceMoteurD = 1;
  }
  int stop = 0;
  setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
  delayMicroseconds(1000000);
  while (digitalRead(capteurAr) != 1 && (situation != 4) ) {
    setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
  }
  vitesseMoteurG = 0;
  vitesseMoteurD = 0;
  stop = 1;
  setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
}


void CM_tourner(Sens sensTournant, int vitesse, int situation) {
  CM_virage(sensTournant, vitesse, situation);
  CM_rotation(sensTournant, vitesse, situation);
}

void CM_avancer(int vitesse, int situation) {
  unsigned int vitesseMoteurG = vitesse; 
  unsigned int vitesseMoteurD = vitesse;
  int avanceMoteurG = 1;
  int avanceMoteurD = 1;
  int stop = 0;
  Sens sensRedressage;
  setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, stop);
  if (seRedresser() == 1) {
    if (capteurG == 1) {
      sensRedressage = GAUCHE;
    }
    else {
      sensRedressage = DROITE;
    }
    CM_rotation(sensRedressage);
  }
}
