#ifndef LABYRINTHE
#define LABYRINTHE
#include <errno.h>
#include <assert.h>
#include "Direction.h"
#include "EnsembleDeNNN.h"
#include "EnsembleDeDirection.h"
#include "MatriceDAdjacence.h"

typedef struct LAB_Labyrinthe{
  unsigned int entree;
  unsigned int sortie;
  Direction directionEntree;
  Direction directionSortie;
  unsigned int largeurLabyrinthe;
  MDA_MatriceDAdjacence liaisonsCases;
}LAB_Labyrinthe;

#define LAB_ERREUR_MEMOIRE 1

LAB_Labyrinthe LAB_labyrinthe( unsigned int largeurLabyrinthe, unsigned int entree, unsigned int sortie, Direction directionEntree,Direction directionSortie); /*errno = LAB_ERREUR_MEMOIRE: si pas assez de memoire | assertion: entree = sortie ou entree != bordure ou sortie != bordure*/

void LAB_casserMur(LAB_Labyrinthe* laby, unsigned int case1, unisgned int case2); /*assertion: case1 = case2 et case1 > largeur(l)² et case2 > largeur(l)² et non(estPresent(LAB_casesAdjacentes(laby,case1),case2)) */

int LAB_largeur(LAB_Labyrinthe laby);

int LAB_caseDEntree(LAB_Labyrinthe laby);

int LAB_caseDeSortie(LAB_Labyrinthe laby);

EDD_EnsembleDeDirections LAB_directionsPossibles(LAB_Labyrinthe laby,unsigned int uneCase); /*assertion: uneCase > largeur(l)² */

EDNNN_EnsembleDeNNN LAB_casesAccessibles(LAB_Labyrinthe laby,unsigned int uneCase); /*assertion: uneCase > largeur(l)² */

unsigned int caseDestination(LAB_Labyrinthe laby, unsigned int uneCase, Direction saDirection);/*assertion : non(estPresent(directionsPossible(laby,case),saDirection)) */

EDNNN_EnsembleDeNNN LAB_casesAdjecentes(LAB_Labyrinthe laby, unisgned int uneCase); /*assertion :  uneCase > largeur(l)² */

EDNNN_EnsembleDeNNN LAB_casesNonAccesbiles(LAB_Labyrinthe laby, unsinged int uneCase); /*assertion :  uneCase > largeur(l)² */

void LAB_DirectionEntreeEtSortie(LAB_Labyrinthe, Direction* directionEntree, Direction* directionSortie);

#endif


