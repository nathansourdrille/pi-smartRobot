#ifndef __CASEETDIRECTION__
#define __CASEETDIRECTION__
#include <errno.h>
#include <assert.h>
#include "Direction.h"

typedef struct CD_caseEtDirection{
  unsigned int laCase;
  Direction laDirection;
}CD_caseEtDirection;


caseEtDirection CD_caseEtDirection(unsigned int c, Direction d); 

caseEtDirection CD_fixerCase(CD_caseEtDirection* cd, unsigned int c); /*assertion: c <= largeur(labyrinthe)² */

caseEtDirection CD_fixerDirection(CD_caseEtDirection* cd, Direction d); /*assertion: d dans Direction */

unsigned int CD_obtenirCase(CD_caseEtDirection cd); 

Direction CD_obtenirCase(CD_caseEtDirection cd); 

#endif
