#include <stdlib.h>
#include <stdio.h>
#include <errno.h>
#include <stdbool.h>

#include "Types/ListeDeCDC.h"

LDCDC_ListeDeCDC GF_gestionDuFichier(char* pathFichier){  // 1er element de la liste = longeur , 2eme element = case d'entree + direction , 3eme element = case de sortie et direction , le retes = liaisons cases 

    char* modeDOuverture = "r";
    FILE* fichier = fopen(pathFichier,modeDOuverture);

    int nombreDeCaractèreMaxAlire = 50;
    char* point = ".";
    if (fichier != NULL){

        char* chaine ="";
        bool EstunPoint = true;
        LDCDC_ListeDeCDC listeDeLiaisonDeCase = LDCDC_liste();

        while (fgets(chaine,nombreDeCaractèreMaxAlire,fichier) != NULL || !(EstunPoint)){ // NULL quand il n'y a plus de ligne 

            if (chaine == point){
                EstunPoint = true;
            }
            else {
                // possibilité de rajouté un post traitement de la chaine à voir ce que l'on a en sortie 
                LDCDC_inserer(&listeDeLiaisonDeCase,chaine,LDCDC_longueur(listeDeLiaisonDeCase)+1);
            }
        }
        fclose(fichier);
        return listeDeLiaisonDeCase;
    }
    else{
        errno = 1;
        printf("fichier vide ou inexistant");
        LDCDC_ListeDeCDC listeDeLiaisonDeCase = LDCDC_liste();
        return listeDeLiaisonDeCase;
    }
}


