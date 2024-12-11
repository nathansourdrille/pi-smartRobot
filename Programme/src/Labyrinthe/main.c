#include <errno.h>
#include <assert.h>
#include <stdio.h>
#include <stdbool.h>
#include "../include/Labyrinthe/gestionFichier.h"
#include "Labyrinthe/initialisationLabyrinthe.h"
#include "Labyrinthe/traitementLabyrinthe.h"
#include "Types/caseEtDirection.h"
#include "Types/ListeDOrdre.h"
#include "Types/Direction.h"
#include "Types/ListeDeCDC.h"
#include "Types/labyrinthe.h"
#include "Labyrinthe/trouverLesOrdres.h"
#include "Labyrinthe/trouverChemin.h"
#include "Types/PileDeNNN.h"
#include "Labyrinthe/casesEnOrdres.h"




void afficherLaby(LAB_Labyrinthe laby){
  printf("largeur %d\n", LAB_largeur(laby));
  
  printf("case Dentree %d\n",CD_obtenirCase(LAB_caseDEntree(laby)));
  switch (CD_obtenirDirection(LAB_caseDEntree(laby))) {
  case H : printf("direction entree : H\n");
    break;
  case B : printf("direction entree : B\n");
    break;
  case G : printf("direction entree : G\n");
    break;
  case D : printf("direction entree : D\n");
    break;
  }
  
  printf("case sortie %d\n",CD_obtenirCase(LAB_caseDeSortie(laby)));
  switch (CD_obtenirDirection(LAB_caseDeSortie(laby))) {
  case H : printf("direction sortie : H\n");
    break;
  case B : printf("direction sortie : B\n");
    break;
  case G : printf("direction sortie : G\n");
    break;
  case D : printf("direction sortie : D\n");
    break;
  }

  for(int i = 1; i <= laby.liaisonsCases.nbElements; i++){
    for (int j=1; j<= laby.liaisonsCases.nbElements; j++){
      printf ("%d_",laby.liaisonsCases.tableau[i-1][j-1]);
    }
    printf(" \n");
  }
  printf(" \n");
}

void afficherPile(PDNNN_PileDeNNN p){
  printf("La pile est \n");
  while (!(PDNNN_estVide(p))) {
      printf("%d \n", PDNNN_obtenirElement(p));
      PDNNN_depiler(&p);
  }
}


void afficherListeOrdre(LDO_ListeDOrdre o){
  printf("La liste est \n");
  unsigned int i = 1;
  while (i<= LDO_longueur(o)) {
    switch (LDO_obtenirElement(o, i)) {
    case AV : printf("AV\n");
      break;
    case TG : printf("TG\n");
      break;
    case TD : printf("TD\n");
      break;
    }
    i++;
  }
}


int main(int argv, char** argc){
  char* nomFichier = "/home/dsanson/Documents/ITI3/Projet_Robot/PI-SmartRobot-24-25-DelaplaceYohann-LenobleLouis-PlanchotMael-SansonDylan-SourdrilleNathan/Programme/bin/algo/laby.txt";
  //char *nomFichier = argc[1];
  unsigned int largeur, caseEntree, caseSortie;
  Direction directionPorteEntree, directionPorteSortie;
  LDCDC_ListeDeCDC listeLiaisons = LDCDC_liste();
  LAB_Labyrinthe laby;
  PDNNN_PileDeNNN p;
  LDCD_ListeDeCaseEtDirection casesDirections;
  LDO_ListeDOrdre ordres;
  
  GF_gestionDuFichier(nomFichier, &largeur, &caseEntree, &caseSortie, &directionPorteEntree, &directionPorteSortie, &listeLiaisons);
  laby = IL_creerLabyrinthe(largeur, caseEntree, caseSortie, directionPorteEntree, directionPorteSortie, listeLiaisons);
  p = TC_trouverPlusCourtChemin(laby);
  casesDirections = CEO_conversionCasesEnCasesEtDirections(laby, p);
  printf("Sortie LDCD \n");
  ordres = CEO_conversionCasesEtDirectionsEnOrdres(casesDirections, laby);
  afficherListeOrdre(ordres);
  return 0;
}
