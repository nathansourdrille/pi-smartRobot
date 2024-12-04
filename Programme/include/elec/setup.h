#ifndef __SETUP__
#define __SETUP__

#include <stdio.h>
#include <wiringPi.h>

/**
 * @def BUZZ
 * Le port physique de la raspberry associer au buzzer
*/
#define BUZZ 40
/**
 * @def Trig
 * Le port physique de la raspberry lié à la variable trig du capteur d'obstacle
 * @def Echo
 * Le port physique de la raspberry lié à la variable echo du capteur d'obstacle
*/
#define  Trig    18  
#define  Echo    16 
/**
 * @def moteurEnG
 * Le port physique de la raspberry permettant d'activer le moteur gauche
  * @def moteurEnD
 * Le port physique de la raspberry permettant d'activer le moteur droit
  * @def moteurGb1
 * Le port physique de la raspberry permettant de faire avancer le moteur gauche
  * @def moteurGb2
 * Le port physique de la raspberry permettant de faire reculer le moteur gauche
  * @def moteurDb1
 * Le port physique de la raspberry permettant de faire avancer le moteur droit
  * @def moteurDb2
 * Le port physique de la raspberry permettant de faire reculer le moteur droit
*/
#define moteurEnG 35
#define moteurEnD 32
#define moteurGb1 7 //avancer
#define moteurGb2 11
#define moteurDb1 13//avancer
#define moteurDb2 21
/**
 * @def capteurAv
 * Le port physique de la raspberry associer au capteur de ligne avant
  * @def capteurD
 * Le port physique de la raspberry associer au capteur de ligne droit
  * @def capteurG
 * Le port physique de la raspberry associer au capteur de ligne gauche
  * @def capteurAr
 * Le port physique de la raspberry associer au capteur de ligne arriere
*/
#define capteurAv 29
#define capteurD 33
#define capteurG 37
#define capteurAr 31

void SET_setupBranchement();
void SET_setupMoteur(unsigned int vitesseMoteurG, unsigned int vitesseMoteurD, int avanceMoteurG, int avanceMoteurD, int stop);

#endif
