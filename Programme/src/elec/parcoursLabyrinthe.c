#include <wiringPi.h>

#include <pthread.h>
#include <stdio.h>

#include "../../include/elec/parcoursLabyrinthe.h"
#include "../../include/elec/capteurLigne.h"
#include "../../include/elec/capteurObstacle.h"
#include "../../include/elec/buzz.h"
#include "../../include/elec/codeMoteur.h"
#include "../../include/elec/ecran.h"
#include "../../include/elec/setup.h"

#include "../../include/Types/Ordre.h"
#include "../../include/Types/ListeDOrdre.h"

int obstacle = 0;//obstacle devant?
float distance = 0;//distance mesurer par les capteurs ultrason
int situation = 0;// situation actuelle (on avance, on tourne a droite ou a gauche, fin du parcours)
int lcdHandle = 0;//lcd variable
int vitesse = 0;//vitesse du robot

pthread_mutex_t mutex;

void* arretDUrgence(void* arg) {
    while (1) {
        pthread_mutex_lock(&mutex);  // Protéger l'accès à `distance` et `obstacle`
        distance = CO_distanceMesure();
        if (distance > 15) {
            BUZZ_debuzz();
            obstacle = 0; // Pas d'obstacle
        } else {
            CM_setupMoteur(0, 0, 0, 0, 1);
            BUZZ_buzz();
            obstacle = 1; // Obstacle détecté
        }
        pthread_mutex_unlock(&mutex);  // Libérer le mutex
        usleep(50000); // Pause de 50 ms pour libérer le CPU
    }
    return NULL;
}
/*
PI_THREAD(arretDUrgence){
while(1){
      distance = CO_distanceMesure();
      if(distance > 15){
          BUZZ_debuzz();
          obstacle = 0;
      }
      else{
          CM_setupMoteur(0,0,0,0,1);
          BUZZ_buzz();
          obstacle = 1;
      }
    }
    return 0;
}

PI_THREAD(lcd){
    while(1){
      if(obstacle == 1){
        distance = CO_distanceMesure();
        LCD_afficherArretUrgence(lcdHandle);
      }
      else if(situation == 4){
        LCD_afficherFin(lcdHandle);
      }
      else if(situation == 3){
        LCD_afficherVirageGauche(lcdHandle);
      }
      else if(situation == 2){
        LCD_afficherVirageDroite(lcdHandle);
      }
      else if(situation == 1){
        LCD_afficherAvancer(lcdHandle);
      }
      else if(situation == 0){
        LCD_afficherIntersection(lcdHandle);
      }
      delay(500);
    }
    return 0;
}
*/
/**
 * @brief PL_parcoursLabyrinthe va parcourir le labyrinthe selon une liste d'ordres en utilisant obstacle et situation.
 * 
 * @param vitesseInput vitesse souhaité lors du parcours
 * @param lcdHandleInput variable relative à l'écran lcd afin de l'actualisé au cours du parcours
 * @param laListeDOrdres une liste d'ordres de type Ordre qui nous permettrons de parcourir le labyrinthe
 *
 */
void PL_parcoursLabyrinthe (int vitesseInput, int lcdHandleInput, LDO_ListeDOrdre laListeDOrdres){
  
  lcdHandle = lcdHandleInput;
  vitesse = vitesseInput;

  pthread_t threadUrgence;// Identifiant du thread
  pthread_mutex_init(&mutex, NULL); // Initialisation du mutex
  if (pthread_create(&threadUrgence, NULL, arretDUrgence, NULL) != 0) {
        printf("Erreur lors de la création du thread arretUrgence \n");
        return -1;
    }
  printf("Thread arretUrgence créé avec succès\n");
  //piThreadCreate(lcd);

  Ordre unOrdre;
  unsigned int i = 1;
  unOrdre = LDO_obtenirElement(laListeDOrdres,i);
  while(i <= LDO_longueur(laListeDOrdres)){
    switch (unOrdre){

      case AV:
        while((CL_detectionIntersection() != 1) || !(CL_sortieLabyrinthe())){
          if(obstacle == 0){
            situation = 1;//avancer
            CM_avancer(vitesse, obstacle);
          }
          situation = 0;//intersection
        }
        break;
      case TD:
        situation = 2;//droite
        CM_tourner(DROITE, vitesse, obstacle);
        while((CL_detectionIntersection() != 1) || !(CL_sortieLabyrinthe())){
          if(obstacle == 0){
            situation = 1;//avancer
            CM_avancer(vitesse, obstacle);
          }
          situation = 0;//intersection
        }
        break;
      case TG:
        situation = 3;//gauche
        CM_tourner(GAUCHE, vitesse, obstacle);
        while((CL_detectionIntersection() != 1) || !(CL_sortieLabyrinthe())){
          if(obstacle == 0){
            situation = 1;//avancer
            CM_avancer(vitesse, obstacle);
          }
          situation = 0;//intersection
        }
        break;
      default:
        break;   
      }
    i=i+1;
    unOrdre = LDO_obtenirElement(laListeDOrdres,i);
  }
  situation = 4;//fin du parcours
  CM_setupMoteur(0,0,1,1,0);
}
  
  

      
