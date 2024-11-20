#include "pacoursLabyrinthe.h"
#include "capteurLigne.h"
#include "capteurObstacle.h"
#include "buzz.h"
#include "codeMoteur.h"
#include "lcdr.h"
#include "setup.h"

int obstacle = 0;
float distance = 0;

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


void parcoursLabyrinthe (laListeDOrdres : Liste<Ordre>){
  
  piThreadCreate(arretDUrgence);

  ordre unOrdre;
  unsigned int i = 1;
  
  setupBranchement();
  
    return;void parcoursLabyrinthe (laListeDOrdres : Liste<Ordre>){

  
  do{
    unOrdre = obtenirElement(laListeDOrdres,i);
    switch (unOrdre){
        case A:
	  //Pour le multithreading: Je pense qu'il faut changer le avancer pour qu'il retourne la detection d'une ligne ou la fin du labyrinthe
	  //Et c'est ici qu'on gere la fin du avancer. On fait une boucle jusqu'a detection ligne ou finlab. Cela nous permettrait de check la variable globale à chaque fois et arreter le robot si il faut
	  afficherEcranLCD("Avance");
  	  avancer();
    	  break;
        case D:
	  afficherEcranLCD("Tourne a droite");
	  tourner(DROITE);
	  break;
        case G:
	  afficherEcranLCD("Tourne a gauche");
	  tourner(GAUCHE);
	  break;
        default:
	  break;
    }
    i=i+1;
  } while(unOrdre != .);
  setupMoteur(0,0,1,1,0);
  afficherEcranLCD("Fin du parcours");
  signalSonore();
}




PI_THREAD(arretDUrgence) 
  //affectation d'un pin
  // Boucle while(1)
    //si valeur depassée
      //mettre variable globale à 1
      //setup moteur : 0 , afficherEcranLCD : 0 ,signal sonor
      //attendre 100ms
    //sinon
      //mettre variable globale à 0
    //fin si
  
  

      
