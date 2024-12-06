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
    
int main(){
  char* nomFichier = "laby.txt";
  unsigned int largeur, caseEntree, caseSortie;
  Direction directionPorteEntree, directionPorteSortie;
  LDCDC_ListeDeCDC listeLiaisons = LDCDC_liste();
  LAB_Labyrinthe laby;
  GF_gestionDuFichier(nomFichier, &largeur, &caseEntree, &caseSortie, &directionPorteEntree, &directionPorteSortie, &listeLiaisons);
  printf("%d\n", LDCDC_longueur(listeLiaisons));
  printf("Avant\n");
  printf("%d\n", LDCDC_longueur(listeLiaisons));
  laby = IL_creerLabyrinthe(largeur, caseEntree, caseSortie, directionPorteEntree, directionPorteSortie, listeLiaisons);
  printf("%d\n", LDCDC_longueur(listeLiaisons));
  printf("Pendant\n");
  afficherLaby(laby);
  printf("Apres\n");
  
  return 0;
}
