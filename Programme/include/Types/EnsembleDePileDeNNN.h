#ifndef ENSEMBLEDEPILEDENNN
#define ENSEMBLEDEPILEDENNN

#include <stdbool.h>
#include "ListeChaineeDePileDeNNN.h"

typedef struct EDPDNNN_EnsembleDePileDeNNN {
    LCDPDNNN_ListeChaineeDePileDeNNN lesElements;
    unsigned int nbElements;
} EDPDNNN_EnsembleDePileDeNNN;


EDPDNNN_EnsembleDePileDeNNN EDPDNNN_ensemble();

void EDPDNNN_ajouter(EDPDNNN_EnsembleDePileDeNNN *unEnsemble, unsigned int element);

void EDPDNNN_retirer(EDPDNNN_EnsembleDePileDeNNN *unEnsemble, unsigned int element);

bool EDPDNNN_estPresent(EDPDNNN_EnsembleDePileDeNNN unEnsemble, unsigned int element);

unsigned int EDPDNNN_cardinalite(EDPDNNN_EnsembleDePileDeNNN unEnsemble);

EDPDNNN_EnsembleDePileDeNNN EDPDNNN_unionEnsemble(EDPDNNN_EnsembleDePileDeNNN e1, EDPDNNN_EnsembleDePileDeNNN e2);

EDPDNNN_EnsembleDePileDeNNN EDPDNNN_intersection(EDPDNNN_EnsembleDePileDeNNN e1, EDPDNNN_EnsembleDePileDeNNN e2);

EDPDNNN_EnsembleDePileDeNNN EDPDNNN_soustraction(EDPDNNN_EnsembleDePileDeNNN e1, EDPDNNN_EnsembleDePileDeNNN e2);

#endif.
