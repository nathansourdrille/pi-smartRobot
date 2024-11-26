#include "pacoursLabyrinthe.h"
#include "capteurLigne.h"
#include "capteurObstacle.h"
#include "buzz.h"
#include "codeMoteur.h"
#include "lcdr.h"
#include "setup.h"

int obstacle = 0;//obstacle devant?
float distance = 0;//distance mesurer par les capteurs ultrason
int situation = 0;// situation actuelle (on avance, on tourne a droite ou a gauche, fin du parcours)
int lcdHandle = 0;//lcd variable
int vitesse = 0;//vitesse du robot

PI_THREAD(arretDUrgence){
while(1){
      distance = distanceMesure();
      if(distance > 15){
          debuzz();
          obstacle = 0;
      }
      else{
          setup_moteur(0,0,0,0,1);
          buzz();
          obstacle = 1;
      }
    }
    return 0;
}

PI_THREAD(lcd){
    while(1){
      if(obstacle == 1){
        distance = distanceMesure();
        afficherArretUrgence(lcdHandle,distance);
      }
      else if(situation == 4){
        afficherFin(lcdHandle);
      }
      else if(situation == 3){
        afficherVirageGauche(lcdHandle);
      }
      else if(situation == 2){
        afficherVirageDroite(lcdHandle);
      }
      else if(situation == 1){
        afficherAvancer(lcdHandle);
      }
      else if(situation == 0){
        afficherIntersection(lcdHandle);
      }
      delay(500);
    }
    return 0;
}

void PL_parcoursLabyrinthe (int vitesseInput, int lcdHandleInput, laListeDOrdres : Liste<Ordre>){
  
  lcdHandle = lcdHandleInput;
  vitesse = vitesseInput;

  piThreadCreate(arretDUrgence);
  piThreadCreate(lcd);

  ordre unOrdre;
  unsigned int i = 1;
  
  while(unOrdre != .){
    unOrdre = obtenirElement(laListeDOrdres,i);
    while(detectionIntersection() != 1){
      if(obstacle == 0){
        switch (unOrdre){
          case A:
            situation = 1;//avancer
            avancer(vitesse, situation);
            break;
          case D:
            situation = 2;//droite
            tourner(DROITE, vitesse, situation);
            break;
          case G:
            situation = 3;//gauche
            tourner(GAUCHE, vitesse, situation);
            break;
          default:
            break;
        }
      }
    }
    i=i+1;
    situation = 0;//intersection
  }
  situation = 4;//fin du parcours
  setupMoteur(0,0,1,1,0);
}
  
  

      
