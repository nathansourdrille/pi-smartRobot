/**
 * @file TU.c
 * @brief Tests Unitaires des .c partie algo uniquement, la partie electrique sera testé directement sur le robot (carte RPI)
 */

#include <stdio.h>
#include <CUnit/Basic.h>
#include <string.h>
#include <stdbool.h>


#include "casesEnOrdres.h"
#include "initialisationLabyrinthe.h"
#include "traitementLabyrinthe.h"
#include "trouverChemin.h"


// si utilisé dans le futur (a modifier)
int float_egaux(float a, float b, float epsilon) {
    return fabs(a - b) < epsilon;
}



// partie TU ConversionCases en ordres 
void ConversionCaseOrdreAvancer(void){
    unsigned int case1 = 6;
    unsigned int case2 = 11;
    unsigned int case3 = 16;
    ordre OrdreDonnee;
    OrdreDonnee = casesEnOrdres(case1 , case2 , case3);
    CU_ASSERT_TRUE(OrdreDonnee == "AV");
}
void ConversionCaseOrdreTournerGauche(void){
    unsigned int case1 = 6;
    unsigned int case2 = 11;
    unsigned int case3 = 12;
    ordre OrdreDonnee;
    OrdreDonnee = casesEnOrdres(case1 , case2 , case3);
    CU_ASSERT_TRUE(OrdreDonnee == "TG");
}
void ConversionCaseOrdreTournerDroit(void){
    unsigned int case1 = 11;
    unsigned int case2 = 12;
    unsigned int case3 = 17;
    ordre OrdreDonnee;
    OrdreDonnee = casesEnOrdres(case1 , case2 , case3);
    CU_ASSERT_TRUE(OrdreDonnee == "TD");
}




// partie initialisation Labyrinthe 
void initLaby(void){
    unsigned int largeurLabyrinthe = 5;
    unsigned int entree = 6;
    unsigned int sortie = 20;
    Direction directionEntree = Droite;
    Direction directionSortie = Droite;
    LDCDC_ListeDeCDC liaisonsCases;
    LAB_Labyrinthe Laby;

    Laby = creerLabyrinthe(largeurLabyrinthe,entree,sortie,directionEntree,directionSortie,liaisonsCases);
    CU_ASSERT_TRUE();
}

void casesAccessiblesLabyTrue(void){
    unsigned int largeurLabyrinthe = 5;
    unsigned int entree = 6;
    unsigned int sortie = 20;
    Direction directionEntree = Droite;
    Direction directionSortie = Droite;
    LDCDC_ListeDeCDC liaisonsCases;
    LAB_Labyrinthe Laby;

    Laby = creerLabyrinthe(largeurLabyrinthe,entree,sortie,directionEntree,directionSortie,liaisonsCases);

    unsigned int case1 = 23;
    unsigned int case2 = 24;
    bool estAccessible = false;
    estAccessible = estCaseAccessible(&Laby,case1,case2);

    CU_ASSERT_TRUE(estAccessible == true);
}

void casesAccessiblesLabyFalse(void){
    unsigned int largeurLabyrinthe = 5;
    unsigned int entree = 6;
    unsigned int sortie = 20;
    Direction directionEntree = Droite;
    Direction directionSortie = Droite;
    LDCDC_ListeDeCDC liaisonsCases;
    LAB_Labyrinthe Laby;

    Laby = creerLabyrinthe(largeurLabyrinthe,entree,sortie,directionEntree,directionSortie,liaisonsCases);

    unsigned int case1 = 12;
    unsigned int case2 = 7;
    bool estAccessible = true;
    estAccessible = estCaseAccessible(&Laby,case1,case2);

    CU_ASSERT_TRUE(estAccessible == false);
}

void TestcreerPassageTrue(void){
    unsigned int largeurLabyrinthe = 5;
    unsigned int entree = 6;
    unsigned int sortie = 20;
    Direction directionEntree = Droite;
    Direction directionSortie = Droite;
    LDCDC_ListeDeCDC liaisonsCases = 12-13;
    LAB_Labyrinthe Laby;

    Laby = creerLabyrinthe(largeurLabyrinthe,entree,sortie,directionEntree,directionSortie,liaisonsCases);


    creerPassage(&Laby, liaisonsCases);

    unsigned int case1 = 12;
    unsigned int case2 = 13;
    bool estAccessible = false;
    estAccessible = estCaseAccessible(&Laby,case1,case2);
    CU_ASSERT_TRUE(estAccessible == true);
}

void TestcreerPassageFalse(void){
    unsigned int largeurLabyrinthe = 5;
    unsigned int entree = 6;
    unsigned int sortie = 20;
    Direction directionEntree = Droite;
    Direction directionSortie = Droite;
    LDCDC_ListeDeCDC liaisonsCases = 12-13;
    LAB_Labyrinthe Laby;

    Laby = creerLabyrinthe(largeurLabyrinthe,entree,sortie,directionEntree,directionSortie,liaisonsCases);


    creerPassage(&Laby, liaisonsCases);

    unsigned int case1 = 12;
    unsigned int case2 = 11;
    bool estAccessible = true;
    estAccessible = estCaseAccessible(&Laby,case1,case2);
    CU_ASSERT_TRUE(estAccessible == false);
}




// traitement du labyrinthe et solution de sortie 

void SolutionLaby(void){
    unsigned int largeurLabyrinthe = 5;
    unsigned int entree = 6;
    unsigned int sortie = 20;
    Direction directionEntree = Droite;
    Direction directionSortie = Droite;
    LDCDC_ListeDeCDC liaisonsCases = 1-6  2-3  3-4  4-5  4-9  5-10  6-11  7-8  8-13  9-14  10-15  11-12  11-16  12-13  12-17  14-19  16-21  17-22  18-23  19-24  20-25 22-23  23-24  24-25;
    LAB_Labyrinthe Laby;

    Laby = creerLabyrinthe(largeurLabyrinthe,entree,sortie,directionEntree,directionSortie,liaisonsCases);



    Liste<ordre> resultat;

    resultat = LDO_ListeDOrdre resolution(LAB_Labyrinthe laby);

    Liste<ordre> resultatAttendu = AV TD AV TG AV TD AV TG AV AV AV TG AV TD AV ;
    CU_ASSERT_TRUE(resultat == resultatAttendu)
}




// trouvée chemin 

void trouveLesChemins(void){



}

