#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <wiringPiI2C.h>
#include <linux/input.h>
#include <wiringPi.h>
#include <softPwm.h>
#include <sys/time.h> 
#include <lcd.h>

#include <pthread.h>

#include "../include/elec/ecran.h"
#include "../include/elec/codeMoteur.h"
#include "../include/elec/capteurObstacle.h"
#include "../include/elec/capteurLigne.h"
#include "../include/elec/buzz.h"
#include "../include/elec/setup.h"
#include "../include/elec/parcoursLabyrinthe.h"


#include "../include/Types/ListeDOrdre.h"


LDO_ListeDOrdre recupererOrdres(){
  char lOrdre='z' ;
  int i= 1;
  LDO_ListeDOrdre laListe;
  
  laListe = LDO_liste();
  while (!(lOrdre=='.')){
    printf("Donnez un ordre (A/G/D/.) : \n"); 
    scanf("%c", &lOrdre);
    switch (lOrdre){
    case ('A'):
      LDO_inserer(&laListe,AV,i);
      break;
    case ('G'):
      LDO_inserer(&laListe,TG,i);
      break;
    case ('D'):
      LDO_inserer(&laListe,TD,i);
      break;
    default:
      break;
    }
    i++;
  }
  return laListe;
}
/*
//test
int obstacle1 = 0;
float distance1 = 16;
pthread_mutex_t mutex1;
void* arretDUrgence2(void* arg) {
    while (1) {
        pthread_mutex_lock(&mutex1);  // Protéger l'accès à `distance1` et `obstacle1`
        distance1 = CO_distanceMesure();
        if (distance1 > 15) {
            BUZZ_debuzz();
            obstacle1 = 0; // Pas d'obstacle
        } else {
            CM_setupMoteur(0, 0, 0, 0, 1);
            BUZZ_buzz();
            delay(100);
            BUZZ_debuzz();
            obstacle1 = 1; // Obstacle détecté
        }
        pthread_mutex_unlock(&mutex1);  // Libérer le mutex
        usleep(50000); // Pause de 50 ms pour libérer le CPU
    }
    return NULL;
}*/

int main(){

    if (wiringPiSetup()==-1){
		printf("Problème d'initialization\n") ;
    }//init wiringpi
    
    SET_setupBranchement();

    int lcdHandle = LCD_initLcd();//init écran lcd

    while(1){
      if(CL_detectionIntersection()==1){
        printf("inter\n");
        delay(10);
      }
      else{
        printf("autre\n");
        delay(10);
      }
    }
/*
    LDO_ListeDOrdre listeOrdres;
    listeOrdres = LDO_liste();
    LDO_inserer(&listeOrdres,AV,1);
    LDO_inserer(&listeOrdres,TD,2);
    //listeOrdres = recupererOrdres();

    PL_parcoursLabyrinthe(40, lcdHandle, listeOrdres);
*/
    CM_setupMoteur(80,80,1,1,1);
    /*
    pthread_t threadUrgence;        // Identifiant du thread
    pthread_mutex_init(&mutex1, NULL); // Initialisation du mutex
    if (pthread_create(&threadUrgence, NULL, arretDUrgence2, NULL) != 0) {
        printf("Erreur lors de la création du thread\n");
        return -1;
    }
    printf("Thread créé avec succès\n");*/
    /*
    while(distance1>15){
        distance1 = CO_distanceMesure();
        printf("dist : %f \n",distance1);
        delay(10);
    }*/
/*
    while (1) {
        printf("Main: distance1 = %f, obstacle1 = %d\n", distance1, obstacle1);
        delay(100); // 100 ms de pause pour éviter une boucle rapide
    }
    CM_setupMoteur(80,80,1,1,1);
*/
/*
    while(obstacle1==0){
      
      if(CL_detectionIntersection()==1){
        printf("inter\n");
        delay(10);
      }
      else{
        printf("autre\n");
        delay(10);
      }
      CM_avancer(40,obstacle1);
      //CM_setupMoteur(40,40,1,1,0);
    }
    CM_setupMoteur(80,80,1,1,1);
*/
    /*
    CM_tourner(Droite, 80, 0)
    */
    

    //recup ordres
    /*
    CM_rotation(GAUCHE,80,0);
    CM_virage(GAUCHE,80,0);
    CM_setupMoteur(80, 80, 1, 1, 1);

        // capt ligne
    while(1){
        if (digitalRead(capteurAv)==1) {
		      printf("1");
          delay(10);
        }
        else{
          printf("0");
          delay(10);
        }
	  }   
    //capt dist
      while(1){
        printf("dist : %f \n",CO_distanceMesure());
        delay(10);
    }
    */

    return 0;
}
