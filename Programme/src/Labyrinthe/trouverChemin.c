/**
 * @file trouverChemin.c
 * @brief Implémentation pour la recherche de chemins dans un labyrinthe.
 */


#include <errno.h>
#include <assert.h>
#include <stdbool.h>
#include "Types/labyrinthe.h"
#include "Types/PileDeNNN.h"
#include "Types/EnsembleDePileDeNNN.h"
#include "Types/caseEtDirection.h"
#include "Types/EnsembleDeNNN.h"


/**
 * @brief Trouve tous les chemins possibles dans le labyrinthe.
 * 
 * @param laby [E] Le labyrinthe à explorer.
 * @param cheminCourant [E/S] La pile représentant le chemin en cours d'exploration.
 * @param cheminsPossibles [E/S] L'ensemble des chemins trouvés.
 * 
 * @pre
 * - `cheminCourant` doit être une pile initialisée.
 * - `cheminsPossibles` doit être un ensemble initialisé.
 */
void TC_trouverLesChemins(LAB_Labyrinthe laby, PDNNN_PileDeNNN *cheminCourant, EDPDNNN_EnsembleDePileDeNNN *cheminsPossibles){
  unsigned int uneCase;
  EDNNN_EnsembleDeNNN lesCasesAccessibles;
  
  if (!(PDNNN_estVide(*cheminCourant))){
    if (PDNNN_obtenirElement(*cheminCourant) == CD_obtenirCase(LAB_caseDeSortie(laby))){
      EDPDNNN_ajouter(cheminsPossibles,*cheminCourant);
    }
    else{
      lesCasesAccessibles = LAB_casesAccessibles(laby,PDNNN_obtenirElement(*cheminCourant));
      while (!(EDNNN_cardinalite(lesCasesAccessibles) == 0)){
	uneCase = EDNNN_obtenirPremierElement(lesCasesAccessibles);
	EDNNN_retirer(&lesCasesAccessibles,uneCase);
	if (!(PDNNN_estPresent(*cheminCourant,uneCase))){
	  PDNNN_empiler(cheminCourant,uneCase);
	  TC_trouverLesChemins(laby,cheminCourant,cheminsPossibles);
	}
      }
    }
    PDNNN_depiler(cheminCourant);
  }
}





/**
 * @brief Compare les chemins possibles pour déterminer le plus court.
 * 
 * @param cheminsPossibles [E] L'ensemble des chemins à comparer.
 * 
 * @return Une pile représentant le chemin le plus court trouvé dans l'ensemble.
 * 
 * @pre
 * - `cheminsPossibles` doit contenir au moins un chemin valide.
 */
PDNNN_PileDeNNN TC_comparaisonChemins(EDPDNNN_EnsembleDePileDeNNN cheminsPossibles){
  PDNNN_PileDeNNN pileCourante;
  PDNNN_PileDeNNN plusPetitePile;
  unsigned int longueurCourante;
  unsigned int plusPetiteLongueur;
  EDPDNNN_EnsembleDePileDeNNN lesCheminsPossibles = cheminsPossibles;
  
  plusPetitePile = EDPDNNN_obtenirPremierElement(lesCheminsPossibles);
  plusPetiteLongueur = PDNNN_longueur(plusPetitePile);
  EDPDNNN_retirer(&lesCheminsPossibles,plusPetitePile);
  while (!(EDPDNNN_cardinalite(lesCheminsPossibles) == 0)){
    pileCourante = EDPDNNN_obtenirPremierElement(lesCheminsPossibles);
    EDPDNNN_retirer(&lesCheminsPossibles,pileCourante);
    longueurCourante = PDNNN_longueur(pileCourante);
    if (longueurCourante < plusPetiteLongueur){
      plusPetitePile = pileCourante;
      plusPetiteLongueur = longueurCourante;
    }
  }
  return plusPetitePile;
}





/**
 * @brief Trouve le chemin le plus court dans le labyrinthe entre l'entrée et la sortie.
 * 
 * @param laby [E] Le labyrinthe à analyser.
 * 
 * @return Une pile représentant le chemin le plus court.
 * 
 * @pre
 * - Le labyrinthe `laby` doit être correctement initialisé.
 */
PDNNN_PileDeNNN TC_trouverPlusCourtChemin(LAB_Labyrinthe laby){
  unsigned int premiereCase = CD_obtenirCase(LAB_caseDEntree(laby));
  EDPDNNN_EnsembleDePileDeNNN cheminsPossibles = EDPDNNN_ensemble();;
  PDNNN_PileDeNNN cheminLePlusCourt = PDNNN_pile();

  PDNNN_PileDeNNN cheminCourant = PDNNN_pile();
  PDNNN_empiler(&cheminCourant,premiereCase);

  // attentio a bien definir ce qu'est un cheminLePlusCourt car on connait pas son type 
  TC_trouverLesChemins(laby,&cheminCourant,&cheminsPossibles);
  cheminLePlusCourt = TC_comparaisonChemins(cheminsPossibles);
  return cheminLePlusCourt;
}
