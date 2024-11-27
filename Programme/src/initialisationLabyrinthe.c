/**
 * @file initialisationLabyrinthe.c
 * @brief initialise le labyrinthe 
 */

#include <errno.h>
#include <assert.h>
#include <string.h>
#include <stdlib.h>

#include "Types/Direction.h"
#include "Types/ListeDeCDC.h"
#include "Types/Direction.h"


void reconnaitreTiret(char* nombreCDC,unsigned int *nombre1,unsigned int *nombre2){

    unsigned int milieu = 0;
    int i=0;
    while (i<strlen(nombreCDC)) {
        if (nombreCDC[i] == '-'){
            milieu = i;
        }
    }

    char nombre1CDC[strlen(nombreCDC)];
    char nombre2CDC[strlen(nombreCDC)];
    // char nombre1CDC = (char*)malloc(sizeof(char)*strlen(nombreCDC));
    // char nombre2CDC = (char*)malloc(sizeof(char)*strlen(nombreCDC));

    for(int j=0;j<milieu;j++){
        strcat(nombre1CDC, &nombreCDC[j]);
    }
    for(int p=milieu+1;p<strlen(nombreCDC);p++){
        strcat(nombre2CDC, &nombreCDC[p]);
    }

    *nombre1 = atoi(nombre1CDC);    // on recupère la 1ere case
    *nombre1 = atoi(nombre2CDC);    // on récupère la 2 eme case relié par un tiret 
}


LAB_Labyrinthe initialisationLabyrinthe(unsigned int caseDEntree, unsigned int caseDeSortie, unsigned int largeurLabyrinthe, LDCDC_ListeDeCDC chaineLiaisonCase, Direction directionEntree,Direction directionEntree){

    // initialisation du labyrinthe 
    Laby = LAB_labyrinthe(largeurLabyrinthe, caseDEntree, caseDeSortie, directionEntree, directionSortie);

    // casser les murs 
    for(int m=0;m<LDCDC_longueur(chaineLiaisonCase);m++){
        char* element = LDCDC_obtenirElement(chaineLiaisonCase,m);
        unsigned int case1;
        unsigned int case2;
        reconnaitreTiret(element,&case1,&case2);
        LAB_casserMur(&Laby,case1,case2);
    }
}