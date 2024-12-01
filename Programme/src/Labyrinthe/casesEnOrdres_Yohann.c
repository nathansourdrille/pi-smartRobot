/**
 * @file casesENOrdres.c
 * @brief convertis les cases données en ordre pour le robot
 */


#ifndef CASESENORDRES
#define CASESENORDRES

#include <errno.h>
#include <assert.h>
#include <math.h>
#include <stdbool.h>
#include <string.h>
#include "Types/Ordre.h"
#include "Types/labyrinthe.h"
#include "Types/Ordres.h"
#include "Types/PileDeNNN.h"


/**
 * @brief convertis les cases données en type caseEtDirection (entrée : la liste des cases a parcourir pour aller a la sortie    sortie : la liste des directions pour sortir du labyrinthe ).
 * 
 * @param p une pile de cases à a parcourir.      --> il me faut plus d'instruction sur la pile  et une fonction copier pile serais peut etre la bien venue 
 * @param Laby un labyrinthe 
 * @param texteCaseEntree le texte qui defini la case d'entree ex : 6G pour la case 6 a gauche 
 * @param texteCaseSortie le texte qui defini la case de sortie ex : 7D pour la case de sortie 6 avec le direction droite 
 *
 * @return une liste représentant les cases et les directions à suivre.
 */
LDCD_ListeDeCaseEtDirection conversionCasesEnDirections(LAB_Labyrinthe laby, PDNNN_PileDeNNN p){
    PDNNN_PileDeNNN copie =p;                               // creation d'une copie car on ne doit pas modifier p 
    LDCD_ListeDeCaseEtDirection listeDeDirection =LDCD_liste();
    int largeur = LAB_largeur(laby);

    // traitement case d'entrée :
    unsigned int casePreRentrée = positionPorteEnCase(texteDEntree , );


    // il me faut 3 éléments pour pouvoir determiner un ordre 
    while (PDNNN_longueur(copie) > 2){
        PDNNN_PileDeNNN tempsGeneral = copie;

        PDNNN_PileDeNNN temp1 = tempsGeneral;
        
        PDNNN_depiler(tempsGeneral);
        PDNNN_PileDeNNN temp2 = tempsGeneral
        
        PDNNN_depiler(tempsGeneral);
        PDNNN_PileDeNNN temp3 = tempsGeneral

        unsigned int element1 = PDNNN_obtenirElement(temp1);
        unsigned int element2 = PDNNN_obtenirElement(temp2);
        unsigned int element3 = PDNNN_obtenirElement(temp3);

        if ((element1 + largeur == element2) && (element2 + 1 == element3)){
            Direction direction = TG;
            LDCD_inserer(&listeDeDirection,direction,LDCD_longueur(listeDeDirection)+1)

        }
        if ((element1 + largeur == element2) && (element2 - 1 == element3)){
            Direction direction = TD;
            LDCD_inserer(&listeDeDirection,direction,LDCD_longueur(listeDeDirection)+1)

        }
        if ((element1 - largeur == element2) && (element2 - 1 == element3)){
            Direction direction = TG;
            LDCD_inserer(&listeDeDirection,direction,LDCD_longueur(listeDeDirection)+1)
        }
        if ((element1 - largeur == element2) && (element2 + 1 == element3)){
            Direction direction = TD;
            LDCD_inserer(&listeDeDirection,direction,LDCD_longueur(listeDeDirection)+1)
        }
        if (((element1 + largeur == element2 ) && (element2 + largeur == element3 )) || ((element1 + 1 == element2 ) && (element2 + 1 == element3 )) || ((element1 - 1 == element2 ) && (element2 - 1 == element3 )) || ((element1 - largeur == element2 ) && (element2 - largeur == element3 )))
            // on regarde si la liste est non vide pour valider la precondition de obtenirElement 
            if !(LDCD_estVide(listeDeDirection)){
                // on regarde si AV est deja dans la liste en dernier car si il n'y a pas d'intersection ca reste le mm avancé 
                if (LDCD_obtenirElement(LDCD_longueur(listeDeDirection) != AV)){
                    Direction direction = AV;
                    LDCD_inserer(&listeDeDirection,direction,LDCD_longueur(listeDeDirection)+1)
                }
                else{
                    EDNNN_EnsembleDeNNN ensemble = LAB_casesAccessibles(laby,element1);
                    if (EDNNN_cardinalite(ensemble) <= 2 ){
                        Direction direction = AV;
                        LDCD_inserer(&listeDeDirection,direction,LDCD_longueur(listeDeDirection)+1)
                    }
                }   
            }
            else{
                // liste vide de base --> on la remplie avec AV 
                Direction direction = AV;
                LDCD_inserer(&listeDeDirection,direction,LDCD_longueur(listeDeDirection)+1)
            }
    }
    return listeDeDirection;
}


/**
 * @brief renvoie la direction en fonction de la position de la porte.
 * 
 * @param texteDEntree (ou texteDeSortie) le texte de la porte d'entree ou de sortie ex: 6G  (case 6 à gauche du laby)
 * @param Laby le labyrinthe 
 *
 * @return la case Virtuelle de la pré rentrée
 */

unsigned int positionPorteEnCase(LAB_Labyrinthe Laby, char* texteDEntree){
    unsigned int caseVoulue;
    unsigned int i = 0;
    char* nombre[strlen(texteDEntree)];
    while ((texteDEntree[i] == '1') || (texteDEntree[i] == '2') || (texteDEntree[i] == '3') || (texteDEntree[i] == '4') || (texteDEntree[i] == '5') || (texteDEntree[i] == '6') || (texteDEntree[i] == '7') || (texteDEntree[i] == '8') || (texteDEntree[i] == '9')) {
        nombre[i] = texteDEntree[i];
        i = i +1;
    }
    Direction direction = (Direction)texteDEntree[i];
    unsigned int nbCaseEntree = atoi(nombre);
    if (direction==G){
        caseVoulue = nbCaseEntree - 1;
    }
    else if (direction==D){
        caseVoulue = nbCaseEntree + 1;
    }
    else if (direction==H){
        caseVoulue = nbCaseEntree - LAB_largeur(Laby);
    }
    else if (direction==B){
        caseVoulue = nbCaseEntree + LAB_largeur(Laby);
    }
    return caseVoulue
}


#endif
