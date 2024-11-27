#ifndef ENSEMBLEDEDIRECTION
#define ENSEMBLEDEDIRECTION

#include <stdbool.h>
#include "Types/Direction.h"
#include "Types/ListeChaineeDeNNN.h"


typedef struct EDD_EnsembleDeDirection{
    LCDNNN_ListeChaineeDeNNN lesElements; 
    unsigned int nbElements;            
} EDD_EnsembleDeDirection;

EDD_EnsembleDeDirection EDD_ensemble(void);

void EDD_ajouter(EDD_EnsembleDeDirection *unEnsemble, Direction direction);

void EDD_retirer(EDD_EnsembleDeDirection *unEnsemble, Direction direction);

bool EDD_estPresent(EDD_EnsembleDeDirection unEnsemble, Direction direction);

unsigned int EDD_cardinalite(EDD_EnsembleDeDirection unEnsemble);

EDD_EnsembleDeDirection EDD_unionEnsemble(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2);

EDD_EnsembleDeDirection EDD_intersection(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2);

EDD_EnsembleDeDirection EDD_soustraction(EDD_EnsembleDeDirection e1, EDD_EnsembleDeDirection e2);

#endif
