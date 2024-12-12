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

#include "include/elec/lcd.h"
#include "include/elec/codeMoteur.h"
#include "include/elec/capteurObstacle.h"
#include "include/elec/capteurLigne.h"
#include "include/elec/buzz.h"
#include "include/elec/setup.h"

#include "include/Types/ListeDOrdre.h"

void afficherListe(LCDO_ListeChaineeDOrdre uneListe){
  if (!(LCDO_estVide(uneListe))){
    printf("%d\n",LCDO_obtenirElement(uneListe));
    printf(" \n");
    afficherListe(LCDO_obtenirListeSuivante(uneListe));
  } 
}


LDO_ListeDordre recupererOrdres(){
  char lOrdre='z' ;
  LDO_ListeDOrdre laListeInversee;
  LDO_ListeDOrdre laListe;
  
  laListeInversee = LDO_liste();
  laListe = LDO_liste();
  while (!(lOrdre=='.')){
    printf("Donnez un ordre (A/G/D/.) : \n"); 
    scanf(%c, &lOrdre);
    switch (lOrdre){
    case ('A'):
      LDO_inserer(*laListeInversee,AV);
      break;
    case ('G'):
      LDO_inserer(*laListeInversee,TG);
      break;
    case ('D'):
      LOD_inserer(*laListeInversee,TD);
      break;
    default:
      break;
    }
  }
  while (!(LDO_estVide(laListeInversee))){
    LDO_inserer(*laListe,LDO_obtenirElement(laListeInversee,1));
    LDO_supprimer(*laListeInversee,1);
  }
  printf("Votre liste d'ordre est : \n");
  afficherListe(laListe.lesElements);
  return laListe;
}

  


int main(){

    if (wiringPiSetup()==-1){
		printf("Problème d'initialization\n") ;
    }//init wiringpi
    
    SET_setupBranchement();

    int lcdHandle = initLcd();//init écran lcd
    
    //recup ordres
    LDO_listeDOrdre listeOrdres;
    listeOrdres = LDO_liste();
    listeOrdres = recupererOrdres();

    PL_parcoursLabyrinthe(100, lcdHandle, listeOrdres);

    return 0;
}
