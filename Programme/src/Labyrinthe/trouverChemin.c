#include <stdio.h>
#include <errno.h>
#include <assert.h>
#include <stdbool.h>
#include "Types/labyrinthe.h"
#include "Types/PileDeNNN.h"
#include "Types/EnsembleDePileDeNNN.h"
#include "Types/caseEtDirection.h"
#include "Types/EnsembleDeNNN.h"

void TC_afficherPile(PDNNN_PileDeNNN p){
  printf("La pile est \n");
  while (!(PDNNN_estVide(p))) {
      printf("%d \n", PDNNN_obtenirElement(p));
      PDNNN_depiler(&p);
  }
}


PDNNN_PileDeNNN TC_copieCheminCourant(PDNNN_PileDeNNN pile) {
  PDNNN_PileDeNNN copie = PDNNN_pile();
  PDNNN_PileDeNNN copieInversee = PDNNN_pile();

  while (!(PDNNN_estVide(pile))) {
    PDNNN_empiler(&copieInversee, PDNNN_obtenirElement(pile));
    PDNNN_depiler(&pile);
  }

  while (!(PDNNN_estVide(copieInversee))) {
    PDNNN_empiler(&copie, PDNNN_obtenirElement(copieInversee));
    PDNNN_depiler(&copieInversee);
  }
  printf("copie  %d\n", copie);
  return copie;
}



void TC_trouverLesChemins(LAB_Labyrinthe laby, PDNNN_PileDeNNN *cheminCourant, EDPDNNN_EnsembleDePileDeNNN *cheminsPossibles){
  unsigned int uneCase;
  EDNNN_EnsembleDeNNN lesCasesAccessibles;
  PDNNN_PileDeNNN copie;
  printf("cc  %d\n", *cheminCourant);

  if (!(PDNNN_estVide(*cheminCourant))){
    if (PDNNN_obtenirElement(*cheminCourant) == CD_obtenirCase(LAB_caseDeSortie(laby))){
      printf("Copie de la pile\n");
      copie = TC_copieCheminCourant(*cheminCourant);
      printf("copie cc %d %d\n", copie, *cheminCourant);
      EDPDNNN_ajouter(cheminsPossibles, copie);
    }
    else{
      lesCasesAccessibles = LAB_casesAccessibles(laby,PDNNN_obtenirElement(*cheminCourant));
      while (!(EDNNN_cardinalite(lesCasesAccessibles) == 0)){
	uneCase = EDNNN_obtenirPremierElement(lesCasesAccessibles);
	EDNNN_retirer(&lesCasesAccessibles,uneCase);
	if (!(PDNNN_estPresent(*cheminCourant,uneCase))){
	  PDNNN_empiler(cheminCourant,uneCase);
	  printf("TLC case empilee : %d\n", PDNNN_obtenirElement(*cheminCourant)); 
	  TC_trouverLesChemins(laby,cheminCourant,cheminsPossibles);
	}
      }
    }
    PDNNN_depiler(cheminCourant);
  }
}



PDNNN_PileDeNNN TC_comparaisonChemins(EDPDNNN_EnsembleDePileDeNNN cheminsPossibles){
  PDNNN_PileDeNNN pileCourante;
  PDNNN_PileDeNNN plusPetitePile;
  unsigned int longueurCourante;
  unsigned int plusPetiteLongueur;
  EDPDNNN_EnsembleDePileDeNNN lesCheminsPossibles = cheminsPossibles;
  
  plusPetitePile = EDPDNNN_obtenirPremierElement(lesCheminsPossibles);
  printf("CP apres obtenirPremierElement \n");
  EDPDNNN_retirer(&lesCheminsPossibles,plusPetitePile);
  printf("CP apres retirer elt \n");
  printf("CP premier element plus petite pile : %d \n", PDNNN_obtenirElement(plusPetitePile));
 
  // a retirer
  pileCourante = EDPDNNN_obtenirPremierElement(lesCheminsPossibles);
  printf("CP premier element plus petite pile : %d \n", PDNNN_obtenirElement(pileCourante));


  
  printf("CP \n");
  plusPetiteLongueur = PDNNN_longueur(plusPetitePile);
  printf("CP apres longueur plus petite pile \n");
  while (!(EDPDNNN_cardinalite(lesCheminsPossibles) == 0)){
    printf("CP entree while \n");
    pileCourante = EDPDNNN_obtenirPremierElement(lesCheminsPossibles);
    printf("CP apres obtenirPremierElement \n");
    EDPDNNN_retirer(&lesCheminsPossibles,pileCourante);
    printf("CP apres longueur plus petite pile \n");
    longueurCourante = PDNNN_longueur(pileCourante);
    printf("CP apres retirer elt \n");
    if (longueurCourante < plusPetiteLongueur){
      plusPetitePile = pileCourante;
      plusPetiteLongueur = longueurCourante;
    }
  }
  return plusPetitePile;
}


PDNNN_PileDeNNN TC_trouverPlusCourtChemin(LAB_Labyrinthe laby){
  unsigned int premiereCase = CD_obtenirCase(LAB_caseDEntree(laby));
  EDPDNNN_EnsembleDePileDeNNN cheminsPossibles = EDPDNNN_ensemble();;
  PDNNN_PileDeNNN cheminLePlusCourt = PDNNN_pile();

  PDNNN_PileDeNNN cheminCourant = PDNNN_pile();
  PDNNN_empiler(&cheminCourant,premiereCase);
  printf("TPCC 1\n");
  TC_trouverLesChemins(laby,&cheminCourant,&cheminsPossibles);
  printf("TPCC 2\n");
  cheminLePlusCourt = TC_comparaisonChemins(cheminsPossibles);
  printf("TPCC 3\n");
  return cheminLePlusCourt;
}
