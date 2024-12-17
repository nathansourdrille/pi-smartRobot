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
  char lOrdre[3];  
    int i = 1;
    LDO_ListeDOrdre laListe;

    laListe = LDO_liste();  
    printf("La liste des ordres pour arriver à la sortie est : \n");
    do {
        scanf("%2s", lOrdre);  

        if (strcmp(lOrdre, "AV") == 0) {
            LDO_inserer(&laListe, AV, i);
            printf("AV\n");
            i++;
        } else if (strcmp(lOrdre, "TG") == 0) {
            LDO_inserer(&laListe, TG, i);
            printf("TG\n");
            i++;
        } else if (strcmp(lOrdre, "TD") == 0) {
            LDO_inserer(&laListe, TD, i);
            printf("TD\n");
            i++;
        } 
    }
    while (lOrdre[0] != '.');

    return laListe;
}


int main(int argc ,char **argv){

  LDO_ListeDOrdre listeOrdres1= recupererOrdres();
    if (wiringPiSetup()==-1){
		printf("Problème d'initialization\n") ;
    }//init wiringpi
    
    SET_setupBranchement();

    int lcdHandle = LCD_initLcd();//init écran lcd

    LDO_ListeDOrdre listeOrdres = LDO_liste();
    LDO_inserer(&listeOrdres,AV,1);
    LDO_inserer(&listeOrdres,TG,2);
    LDO_inserer(&listeOrdres,AV,3);
    LDO_inserer(&listeOrdres,TG,4);
    LDO_inserer(&listeOrdres,AV,5);
    //listeOrdres = recupererOrdres();*/
  
  while(CL_detectionIntersection()==1){//on avance pour ne plus detecter l'intersection
      CM_setupMoteur(40,40,1,1,0);
  }
  while (CL_detectionIntersection()==0 && CL_sortieLabyrinthe()==0){
    //printf("tourne");
    CM_tourner(DROITE,40,0);//a cause de l'espacement il peut y avoir une sortie du labyrinthe en plein milieu
  }
  /*
  int vitesse = 40;
  int situation = 1;
  int obstacle = 0;

  Ordre unOrdre;
  unsigned int i = 1;
  unOrdre = LDO_obtenirElement(listeOrdres,i);
  if(unOrdre == AV){//on avance jusqu'a l'intersection pour le premier ordre si c'est AV
        while(CL_detectionIntersection() != 1) && !(CL_sortieLabyrinthe()==1)){
          if(obstacle == 0){
            situation = 1;//avancer
            CM_avancer(vitesse, obstacle);
            //printf("avancer");
          }
          else{
            situation = 0;//intersection
          }
        }
  }
  while(i <= LDO_longueur(listeOrdres)){
    printf("while");
    switch (unOrdre){
      case AV://on a deja avancer jusqu'a trouver un tournant 
        break;
      case TD:
        while(CL_detectionIntersection()==1){//on avance pour ne plus detecter l'intersection
          CM_setupMoteur(vitesse,vitesse,1,1,0);
        }
        situation = 2;//droite
        while((CL_detectionIntersection() != 1) && !(CL_sortieLabyrinthe()==1)){
          if(obstacle == 0){
            CM_tourner(DROITE, vitesse, obstacle);
          }
          situation = 0;//intersection
        }
        CM_resetEtape();
        break;
      case TG:
        while((CL_detectionIntersection()==1){//on avance pour ne plus detecter l'intersection
          CM_setupMoteur(vitesse,vitesse,1,1,0);
        }
        situation = 3;//gauche
        while((CL_detectionIntersection() != 1) && !(CL_sortieLabyrinthe()==1)){
          if(obstacle == 0){
            CM_tourner(GAUCHE, vitesse, obstacle);
          }
          situation = 0;//intersection
        }
        CM_resetEtape();
        break;
      default:
        break;   
      }
    printf("%i",i);
    i=i+1;
    unOrdre = LDO_obtenirElement(listeOrdres,i);
  }
  situation = 4;//fin du parcours
  CM_setupMoteur(0,0,1,1,0);
*/
    PL_parcoursLabyrinthe(50, lcdHandle, listeOrdres);

    CM_setupMoteur(80,80,1,1,1);

    return 0;
}
