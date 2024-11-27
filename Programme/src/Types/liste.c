#include <stdio.h>
#include <stdlib.h>

void decalerVersLaDroite(Liste *liste, unsigned int position){

unsigned int j;

for (j=(*liste).nbElements;j>=i;j--){
	(*liste).elements[j+1] = (*liste).elements[j];
}
}

void decalerVersLaGauche(Liste *liste, unsigned int position){

unsigned int j=1;

for (j=i;j<(*liste).nbElements;j++){
	(*liste).elements[j-1] = (*liste).elements[j];
}
}

