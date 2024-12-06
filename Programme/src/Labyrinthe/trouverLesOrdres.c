#include <errno.h>
#include <assert.h>
#include <stdio.h>
#include <stdbool.h>
#include "Labyrinthe/gestionFichier.h"
#include "Labyrinthe/initialisationLabyrinthe.h"
#include "Labyrinthe/traitementLabyrinthe.h"
#include "Types/ListeDOrdre.h"
#include "Types/Direction.h"
#include "Types/ListeDeCDC.h"
#include "Types/labyrinthe.h"
#include "Labyrinthe/trouverLesOrdres.h"

LDO_ListeDOrdre TLO_trouverOrdres(char* nomFichier){
  unsigned int largeur, caseEntree, caseSortie;
  Direction directionPorteEntree, directionPorteSortie;
  LDCDC_ListeDeCDC listeLiaisons = LDCDC_liste();
  LAB_Labyrinthe laby;
  LDO_ListeDOrdre ordres;
    
  GF_gestionDuFichier(nomFichier, &largeur, &caseEntree, &caseSortie, &directionPorteEntree, &directionPorteSortie, &listeLiaisons);
  laby = IL_creerLabyrinthe(largeur, caseEntree, caseSortie, directionPorteEntree, directionPorteSortie, listeLiaisons);
  ordres = resolution(laby);
  return ordres;
}
