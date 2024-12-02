/**
 * @file casesENOrdres.h
 * @brief convertis les cases données en ordre pour le robot
 */


#ifndef CASESENORDRES
#define CASESENORDRES

#include <errno.h>
#include <assert.h>
#include <stdbool.h>
#include "../../include/Types/Ordre.h"
#include "../../include/Types/Direction.h"
#include "../../include/Types/caseEtDirection.h"
#include "../../include/Types/labyrinthe.h"
#include "../../include/Types/PileDeNNN.h"
#include "../../include/Types/ListeDOrdre.h"
#include "../../include/Types/ListeDeCaseEtDirection.h"
#include "../../include/Types/EnsembleDeDirection.h"


/**
 * @brief Détermine l'ordre à choisir à une certaine position dans le labyrinthe.
 * 
 * @param laby [E] Le labyrinthe à explorer.
 * @param directionCasePrecedente [E] la direction de la case précédente.
 * @param directionCaseActuelle [E] la direction de la case actuelle.
 * @param caseActuelle [E] la case actuelle.
 * @param ordres [E/S] la liste des ordres à effectuer.
 */
void CEN_choixOrdre(LAB_Labyrinthe laby, Direction directionCasePrecedente, Direction directionCaseActuelle, unsigned int caseActuelle, LDO_ListeDOrdre *ordres, unsigned int *iEcriture) {
  Ordre o;
  EDD_EnsembleDeDirection directionsPossibles;
  Direction d;
  bool estIntersection = false;

  if (directionCasePrecedente == directionCaseActuelle) {
    directionsPossibles = LAB_directionsPossibles(laby, caseActuelle);
    while (!(EDD_cardinalite(directionsPossibles) == 0)) {
      d = EDD_obtenirPremierElement(directionsPossibles);
      EDD_retirer(&directionsPossibles, d);
      switch (d) {
      case H :
	if (!((d == H) || (d == B))) {
	  estIntersection = true;
	}
	break;
      case B :
	if (!((d == H) || (d == B))) {
	  estIntersection = true;
	}
	break;
      case G :
	if (!((d == G) || (d == D))) {
	  estIntersection = true;
	}
	break;
      case D :
	if (!((d == G) || (d == D))) {
	  estIntersection = true;
	}
	break;
      }
    }
    if (estIntersection) {
      LDO_inserer(ordres, AV, *iEcriture);
      *iEcriture = *iEcriture + 1;
    }
  }
  else {
    switch (directionCasePrecedente) {
    case H :
      if  (directionCaseActuelle == G) {
	o = TG;
      }
      else {
	o = TD;
      }
      break;
    case B :
      if  (directionCaseActuelle == D) {
	o = TG;
      }
      else {
	o = TD;
      }
      break;
    case G :
      if  (directionCaseActuelle == B) {
	o = TG;
      }
      else {
	o = TD;
      }
      break;
    case D :
      if  (directionCaseActuelle == H) {
	o = TG;
      }
      else {
	o = TD;
      }
      break;
    }
    LDO_inserer(ordres, o, *iEcriture);
    *iEcriture = *iEcriture + 1;
    LDO_inserer(ordres, o, *iEcriture);
    *iEcriture = *iEcriture + 1;
  }
}

/**
 * @brief renvoie la direction en fonction de la position de la porte.
 * 
 * @param la position de la porte de la porte.
 *
 * @return la direction.
 */
Direction CEN_positionPorteEnDirection(Direction d) {
  Direction res;

  switch (d) {
  case H :
    res = B;
    break;
  case B :
    res = H;
    break;
  case G :
    res = D;
    break;
  case D:
    res = G;
    break;
  }
  return res;
}

/**
 * @brief convertis les cases données en type caseEtDirection.
 * 
 * @param une pile de cases à a parcourir.
 *
 * @return une liste représentant les cases et les directions à suivre.
 */
LDCD_ListeDeCaseEtDirection CEN_conversionCasesEnCasesEtDirections(LAB_Labyrinthe laby, PDNNN_PileDeNNN p) {
  LDCD_ListeDeCaseEtDirection casesDirections = LDCD_liste();
  unsigned int caseActuelle, casePrecedente;
  Direction porteEntree, porteSortie;

  caseActuelle = PDNNN_obtenirElement(p);
  LAB_DirectionEntreeEtSortie(laby, &porteEntree, &porteSortie);
  LDCD_inserer(&casesDirections, CD_caseEtDirection(caseActuelle, CEN_positionPorteEnDirection(porteSortie)), 1);
  PDNNN_depiler(&p);
  while (!PDNNN_estVide(p)) {
    casePrecedente = PDNNN_obtenirElement(p);
    if (casePrecedente < caseActuelle) {
      if (casePrecedente + 1 == caseActuelle) {
	LDCD_inserer(&casesDirections, CD_caseEtDirection(casePrecedente, D), 1);
      }
      else {
	LDCD_inserer(&casesDirections, CD_caseEtDirection(casePrecedente, B), 1);
      }
    }
    else {
      if (casePrecedente - 1 == caseActuelle) {
	LDCD_inserer(&casesDirections, CD_caseEtDirection(casePrecedente, G), 1);
      }
      else {
	LDCD_inserer(&casesDirections, CD_caseEtDirection(casePrecedente, H), 1);
      }
    }
    PDNNN_depiler(&p);
    caseActuelle = casePrecedente;
  }
  return casesDirections;
}

/**
 * @brief convertis les cases et les directions en ordres.
 * 
 * @param une liste représentant les cases et les directions à suivre.
 * @param le labyrinthe à explorer.
 *
 * @return une liste représentant les ordres à suivre.
 */
LDO_ListeDOrdre CEN_conversionCasesEtDirectionsEnOrdres(LDCD_ListeDeCaseEtDirection casesDirections, LAB_Labyrinthe laby) {
  LDO_ListeDOrdre ordres = LDO_liste();
  Direction directionCaseActuelle, directionCasePrecedente, porteEntree, porteSortie;
  unsigned int caseActuelle, iLecture, iEcriture;

  iLecture = 1;
  iEcriture = 1;
  LDO_inserer(&ordres, AV, iEcriture);
  LAB_DirectionEntreeEtSortie(laby, &porteEntree, &porteSortie);
  directionCasePrecedente = CEN_positionPorteEnDirection(porteEntree);
  while (!LDCD_estVide(casesDirections)) {
    directionCaseActuelle = CD_obtenirDirection(LDCD_obtenirElement(casesDirections, iLecture));
    caseActuelle = CD_obtenirCase(LDCD_obtenirElement(casesDirections, iLecture));
    iLecture = iLecture + 1;
    CEN_choixOrdre(laby, directionCasePrecedente, directionCaseActuelle, caseActuelle, &ordres, &iEcriture);
    directionCasePrecedente = directionCaseActuelle;
  }
  return ordres;
}

#endif
