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
#include "Types/EnsembleDeNNN.h"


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

    // casser les murs  (necessité de reconnaitre case1 et case2)
    unsigned int longeur = LAB_largeur(Laby);
    for(int m=0;m<LDCDC_longueur(chaineLiaisonCase);m++){
        char* element = LDCDC_obtenirElement(chaineLiaisonCase,m);
        unsigned int case1;
        unsigned int case2;
        reconnaitreTiret(element,&case1,&case2);
        EDNNN_EnsembleDeNNN ensembleDeCase = LAB_casesAccessibles(Laby,case1);
        bool estCase2Present = EDNNN_estPresent(ensembleDeCase,case2);  // case 2 voisine accessible de case 1 ? si oui il n'y a pas de mur 
        if (estCase2Present and case1 != case2 and case1 < longeur*longeur and case2< longeur*longeur){    // respect de la préondition de casser mur 
            LAB_casserMur(&Laby,case1,case2);
        }
    }
}