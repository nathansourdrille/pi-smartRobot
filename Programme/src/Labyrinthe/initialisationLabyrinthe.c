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
#include "labyrinthe.h"

/**
 * @brief reconnaitreTiret permet de renvoyer les nombres avant et apres le tiret ex:  14-15 renvoit 14 et 15 
 * 
 * @param nombreCDC les nombres sous forme de chaine de caractère 
 * @param nombre1 le 1er numero de la chaine (14)
 * @param nombre2 le second numero de la chaine (15)
 *
 * @return renvoie les nombres avant et apres le tiret
 * 
 */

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

/**
 * @brief initialise le labyrinthe avec les murs et les liaisons de cases 
 * 
 * @param caseDEntree la case d'entrée 
 * @param caseDeSortie la case de sortie 
 * @param largeurLabyrinthe la largeur du labyrinthe 
 * @param chaineLiaisonCase la liste de caine de caractère des liaisons des cases 
 * @param directionEntree la direction pour rentrer dans le labyrinthe lorsque l'on est en dehors du labyrinthe
 * @param directionSortie la direction pour sortir dans le labyrinthe lorsque l'on est sur l case de sortie  
 *
 * @return le labyrinthe bien initialisé 
 * 
 */
LAB_Labyrinthe initialisationLabyrinthe(unsigned int caseDEntree, unsigned int caseDeSortie, unsigned int largeurLabyrinthe, LDCDC_ListeDeCDC chaineLiaisonCase, Direction directionEntree,Direction directionSortie){

    // initialisation du labyrinthe 
    LAB_Labyrinthe Laby = LAB_labyrinthe(largeurLabyrinthe, caseDEntree, caseDeSortie, directionEntree, directionSortie);

    // casser les murs  (necessité de reconnaitre case1 et case2)
    unsigned int longeur = LAB_largeur(Laby);
    for(int m=0;m<LDCDC_longueur(chaineLiaisonCase);m++){
        char* element = LDCDC_obtenirElement(chaineLiaisonCase,m);
        unsigned int case1;
        unsigned int case2;
        reconnaitreTiret(element,&case1,&case2);
        EDNNN_EnsembleDeNNN ensembleDeCase = LAB_casesAccessibles(Laby,case1);
        bool estCase2Present = EDNNN_estPresent(ensembleDeCase,case2);  // case 2 voisine accessible de case 1 ? si oui il n'y a pas de mur 
        if ((estCase2Present ) && (case1 != case2) && (case1 < longeur*longeur) && (case2< longeur*longeur)){    // respect de la préondition de casser mur 
            LAB_casserMur(&Laby,case1,case2);
        }
    }
    return Laby;
}