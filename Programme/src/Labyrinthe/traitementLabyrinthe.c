#include <errno.h>
#include <assert.h>

#include "Labyrinthe/traitementLabyrinthe.h"
#include "Types/labyrinthe.h"
#include "Types/PileDeNNN.h"
#include "Types/ListeDeCaseEtDirection.h"
#include "Types/ListeDOrdre.h"
#include "Labyrinthe/trouverChemin.h"
#include "Labyrinthe/casesEnOrdres.h"

LDO_ListeDOrdre resolution(LAB_Labyrinthe laby){
  PDNNN_PileDeNNN p = TC_trouverPlusCourtChemin(laby);
  LDCD_ListeDeCaseEtDirection casesDirections = CEO_conversionCasesEnCasesEtDirections(laby, p);
  LDO_ListeDOrdre ordres = CEO_conversionCasesEtDirectionsEnOrdres(casesDirections, laby);
  return ordres;
}
    
