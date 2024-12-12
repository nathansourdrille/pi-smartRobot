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

  


int main(){

    if (wiringPiSetup()==-1){
		printf("Problème d'initialization\n") ;
    }//init wiringpi
    
    SET_setupBranchement();

    int lcdHandle = LCD_initLcd();//init écran lcd
    
    int i=0;
    while(i<5000){
        CM_avancer(80,0);
        i=i+1;
    }
/*
    CM_rotation(GAUCHE,80,0);
    CM_virage(GAUCHE,80,0);
    CM_setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, 1);
    */

    //recup ordres
    /*
    LDO_ListeDOrdre listeOrdres;
    listeOrdres = LDO_liste();
    listeOrdres = recupererOrdres();

    PL_parcoursLabyrinthe(100, lcdHandle, listeOrdres);*/

    return 0;
}
