/**
 * @file casesENOrdres.c
 * @brief convertis les cases données en ordre pour le robot
 */


#ifndef CASESENORDRES
#define CASESENORDRES

#include <errno.h>
#include <assert.h>
#include <stdbool.h>
#include "Types/Ordre.h"
#include "Types/labyrinthe.h"
#include "Types/Ordres.h"
#include "Types/PileDeNNN.h"


/**
 * @brief convertis les cases données en type caseEtDirection (entrée : la liste des cases a parcourir pour aller a la sortie    sortie : la liste des directions pour sortir du labyrinthe ).
 * 
 * @param une pile de cases à a parcourir.
 *
 * @return une liste représentant les cases et les directions à suivre.
 */
LDCD_ListeDeCaseEtDirection conversionCasesEnDirections(LAB_Labyrinthe laby, PDNNN_PileDeNNN p){
    PDNNN_PileDeNNN copie =p;                               // creation d'une copie car on ne doit pas modifier p 
    LDCD_ListeDeCaseEtDirection listeDeDirection =LDCD_liste();
    int largeur = LAB_largeur(laby);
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
            if !(LDCD_estVide(listeDeDirection)){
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
    }
    return listeDeDirection;
}

/**
 * @brief convertis les cases et les directions en ordres.
 * 
 * @param une liste représentant les cases et les directions à suivre.
 * @param le labyrinthe à explorer.
 *
 * @return une liste représentant les ordres à suivre.
 */
LDO_ListeDOrdre conversionDirectionsEnOrdres(LDCED_ListeDeCaseEtDirection casesEtDirections, LAB_Labyrinthe laby){
    //v il me faut plus de details sur le format de la liste d'entree 
}

/**
 * @brief renvoie la direction en fonction de la position de la porte.
 * 
 * @param la position de la porte de la porte.
 *
 * @return la direction.
 */
Direction positionPorteEnDirection(Direction d){
    
}

/**
 * @brief Détermine l'ordre à choisir à une certaine position dans le labyrinthe.
 * 
 * @param laby [E] Le labyrinthe à explorer.
 * @param directionCasePrecedente [E] la direction de la case précédente.
 * @param directionCaseActuelle [E] la direction de la case actuelle.
 * @param caseActuelle [E] la case actuelle.
 * @param ordres [E/S] la liste des ordres à effectuer.
 */
void choixOrdre(LAB_Labyrinthe l, Direction directionCasePrecedente, Direction directionCaseActuelle, NNN caseActuelle, LDO_ListeDOrdre *ordres){

}

#endif
