#ifndef ENSEMBLEDENNN
#define ENSEMBLEDENNN

#include <stdbool.h>
#include "ListeChaineeDeNNN.h"

typedef struct EDNNN_EnsembleDeNNN {
    LCDNNN_ListeChaineeDeNNN lesElements;
    unsigned int nbElements;
} EDNNN_EnsembleDeNNN;


EDNNN_EnsembleDeNNN EDNNN_ensemble();

void EDNNN_ajouter(EDNNN_EnsembleDeNNN *unEnsemble, unsigned int element);

void EDNNN_retirer(EDNNN_EnsembleDeNNN *unEnsemble, unsigned int element);

bool EDNNN_estPresent(EDNNN_EnsembleDeNNN unEnsemble, unsigned int element);

unsigned int EDNNN_cardinalite(EDNNN_EnsembleDeNNN unEnsemble);

EDNNN_EnsembleDeNNN EDNNN_unionEnsemble(EDNNN_EnsembleDeNNN e1, EDNNN_EnsembleDeNNN e2);

EDNNN_EnsembleDeNNN EDNNN_intersection(EDNNN_EnsembleDeNNN e1, EDNNN_EnsembleDeNNN e2);

EDNNN_EnsembleDeNNN EDNNN_soustraction(EDNNN_EnsembleDeNNN e1, EDNNN_EnsembleDeNNN e2);

#endif

