/**
 * @file TUType.c
 * @brief Tests Unitaires des .c partie algo des types de données uniquement. 
 */

#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <stdio.h>
#include <CUnit/Basic.h>
#include <string.h>
#include <stdbool.h>

#include "casesEtDirection.h"
#include "EnsembleDeDirection.h"

// si utilisé dans le futur (a modifier)
int float_egaux(float a, float b, float epsilon) {
    return fabs(a - b) < epsilon;
}



// cases et directions 

void CD_obtenirCase1(void){

    unsigned int case = 3 ;
    Direction direction = "AV";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 3;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void CD_obtenirCase2(void){

    unsigned int case = 5 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 5;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void CD_obtenirCase3(void){

    unsigned int case = 6 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 6;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void CD_obtenirDirection1(void){

    unsigned int case = 6 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "TD";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}


void CD_obtenirDirection2(void){

    unsigned int case = 5 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "TG";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void CD_obtenirDirection3(void){

    unsigned int case = 9 ;
    Direction direction = "AV";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "AV";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void FixerDirectionTest1(void){

    unsigned int case = 6 ;
    Direction direction = "AV";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction nouvelleDirection = "TG";

    CD_fixerDirection(&cd, nouvelleDirection);
    Direction resultat;
    Direction resultatAttendu = "TG";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void FixerDirectionTest2(void){

    unsigned int case = 5 ;
    Direction direction = "AV";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction nouvelleDirection = "TD";

    CD_fixerDirection(&cd, nouvelleDirection);
    Direction resultat;
    Direction resultatAttendu = "TD";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void FixerDirectionTest3(void){

    unsigned int case = 2 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction nouvelleDirection = "TD";

    CD_fixerDirection(&cd, nouvelleDirection);
    Direction resultat;
    Direction resultatAttendu = "TD";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void FixerDirectionTest4(void){

    unsigned int case = 2 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction nouvelleDirection = "AV";

    CD_fixerDirection(&cd, nouvelleDirection);
    Direction resultat;
    Direction resultatAttendu = "AV";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void FixerDirectionTest5(void){

    unsigned int case = 2 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction nouvelleDirection = "TG";

    CD_fixerDirection(&cd, nouvelleDirection);
    Direction resultat;
    Direction resultatAttendu = "TG";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void FixerDirectionTest6(void){

    unsigned int case = 2 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction nouvelleDirection = "AV";

    CD_fixerDirection(&cd, nouvelleDirection);
    Direction resultat;
    Direction resultatAttendu = "AV";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT(resultat == resultatAttendu);
}

void FixerCaseTest1(void){

    unsigned int case = 2 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int nouvelleCase = 1;

    CD_fixerCase(&cd, nouvelleCase);
    unsigned int resultat;
    unsigned int resultatAttendu = 1;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT(resultat == resultatAttendu);
}



// ensemble de direction 