/**
 * @file TUType.c
 * @brief Tests Unitaires des .c partie algo des types de données uniquement. 
 */

#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <stdio.h>
#include <CUnit/Basic.h>
#include <string.h>
#include <stdbool.h>

#include "casesEtDirection.h"
#include "EnsembleDeDirection.h"
#include "EnsembleDeNNN.h"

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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void CD_obtenirCase2(void){

    unsigned int case = 5 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 5;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void CD_obtenirCase3(void){

    unsigned int case = 6 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 6;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void CD_obtenirDirection1(void){

    unsigned int case = 6 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "TD";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}


void CD_obtenirDirection2(void){

    unsigned int case = 5 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "TG";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void CD_obtenirDirection3(void){

    unsigned int case = 9 ;
    Direction direction = "AV";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "AV";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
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
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}



// ensemble de direction 
void testAjoutEtSuppression(void){

    EDD_EnsembleDeDirection EnsembleDeDirection;
    EDD_EnsembleDeDirection ensemble2;
    EnsembleDeDirection = EDD_ensemble();
    ensemble2 = EDD_ensemble();

    Direction directionVoulue = "AV";

    EDD_ajouter(&EnsembleDeDirection,directionVoulue);
    EDD_retirer(&EnsembleDeDirection,directionVoulue);

    CU_ASSERT_TRUE(EnsembleDeDirection == ensemble2);
}

void testEstPresent1(void){

    EDD_EnsembleDeDirection EnsembleDeDirection;
    EDD_EnsembleDeDirection ensemble2;
    EnsembleDeDirection = EDD_ensemble();
    ensemble2 = EDD_ensemble();

    Direction directionVoulue = "AV";

    bool resultatAttendu = true;
    bool resultat;
    EDD_ajouter(&EnsembleDeDirection,directionVoulue);
    resultat = EDD_estPresent(EnsembleDeDirection,directionVoulue);

    CU_ASSERT_TRUE( resultatAttendu == resultat);
}

void testEstPresent2(void){

    EDD_EnsembleDeDirection EnsembleDeDirection;
    EnsembleDeDirection = EDD_ensemble();

    Direction directionVoulue = "AV";
    Direction directionDemandee = "TG";

    bool resultatAttendu = false;
    bool resultat;
    EDD_ajouter(&EnsembleDeDirection,directionVoulue);
    resultat = EDD_estPresent(EnsembleDeDirection,directionDemandee);

    CU_ASSERT_TRUE( resultatAttendu == resultat);
}


void testCardinaliteVide(void){
    EDD_EnsembleDeDirection EnsembleDeDirection;
    EnsembleDeDirection = EDD_ensemble();

    unsigned int resultat;
    unsigned int resultatAttendu = 0;
    resultat = EDD_cardinalite(EDD_EnsembleDeDirection unEnsemble);

    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void testCardinaliteN(void){
    EDD_EnsembleDeDirection EnsembleDeDirection;
    EnsembleDeDirection = EDD_ensemble();

    unsigned int resultat;
    unsigned int resultatAttendu = 2;
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");


    resultat = EDD_cardinalite(EDD_EnsembleDeDirection unEnsemble);

    CU_ASSERT_TRUE(resultat == resultatAttendu);
}



void testUnionAjout1(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection1,"AV");
    EDD_ajouter(&EnsembleDeDirection1,"TD");
    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection2,"TG");

    EDD_EnsembleDeDirection total;
    total = EDD_unionEnsemble(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite1 + cardinalite2);
    CU_ASSERT_TRUE(EDD_estPresent(total,"TG"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"TD"));
}

void testUnionAjout2(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection1,"AV");
    EDD_ajouter(&EnsembleDeDirection1,"TD");
    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection2,"TG");

    EDD_EnsembleDeDirection total;
    total = EDD_unionEnsemble(EnsembleDeDirection2,EnsembleDeDirection1);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite1 + cardinalite2);
    CU_ASSERT_TRUE(EDD_estPresent(total,"TG"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"TD"));
}

void testUnionPasAjout1(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection1,"AV");
    EDD_ajouter(&EnsembleDeDirection1,"TD");
    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection2,"TD");

    EDD_EnsembleDeDirection total;
    total = EDD_unionEnsemble(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite1)
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"TD"));
}

void testUnionPasAjout2(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection1,"AV");
    EDD_ajouter(&EnsembleDeDirection1,"TD");
    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection2,"TD");

    EDD_EnsembleDeDirection total;
    total = EDD_unionEnsemble(EnsembleDeDirection2,EnsembleDeDirection1);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite1)
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"TD"));
}

void testUnionVide1(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection1,"AV");
    EDD_ajouter(&EnsembleDeDirection1,"TD");
    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();

    EDD_EnsembleDeDirection total;
    total = EDD_unionEnsemble(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite1);
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"TD"));
}

void testUnionVide2(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection1,"AV");
    EDD_ajouter(&EnsembleDeDirection1,"TD");
    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();

    EDD_EnsembleDeDirection total;
    total = EDD_unionEnsemble(EnsembleDeDirection2,EnsembleDeDirection1);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite1);
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"TD"));
}


void testIntersection1(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection total;
    total = EDD_intersection(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite2);
    CU_ASSERT_TRUE(EDD_estPresent(total,"TG"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"AV"));
}


void testIntersection2(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();

    EDD_EnsembleDeDirection total;
    total = EDD_intersection(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinalite2 = EDD_cardinalite(EnsembleDeDirection2);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite2);
    CU_ASSERT_FALSE(EDD_estPresent(total,"TG"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"AV"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"TD"));
}

void testIntersection3(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TD");

    EDD_EnsembleDeDirection EnsembleDeDirection3;
    EnsembleDeDirection3 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");

    EDD_EnsembleDeDirection total;
    total = EDD_intersection(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite3 = EDD_cardinalite(EnsembleDeDirection3);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite3);
    CU_ASSERT_FALSE(EDD_estPresent(total,"TG"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"TD"));
}


void testSoustraction1(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TD");

    EDD_EnsembleDeDirection EnsembleDeDirection3;
    EnsembleDeDirection3 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection total;
    total = EDD_soustraction(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite3 = EDD_cardinalite(EnsembleDeDirection3);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite3);
    CU_ASSERT_TRUE(EDD_estPresent(total,"TG"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"AV"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"TD"));
}


void testSoustraction2(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();

    EDD_EnsembleDeDirection total;
    total = EDD_soustraction(EnsembleDeDirection1,EnsembleDeDirection2);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite1);
    CU_ASSERT_TRUE(EDD_estPresent(total,"TG"));
    CU_ASSERT_TRUE(EDD_estPresent(total,"AV"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"TD"));
}

void testSoustraction3(void){

    EDD_EnsembleDeDirection EnsembleDeDirection1;
    EnsembleDeDirection1 = EDD_ensemble();
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");

    EDD_EnsembleDeDirection EnsembleDeDirection2;
    EnsembleDeDirection2 = EDD_ensemble();

    EDD_EnsembleDeDirection total;
    total = EDD_soustraction(EnsembleDeDirection2,EnsembleDeDirection1);

    unsigned int cardinalite1 = EDD_cardinalite(EnsembleDeDirection1);
    unsigned int cardinaliteTotal = EDD_cardinalite(total);

    CU_ASSERT_TRUE(total == cardinalite2);
    CU_ASSERT_FALSE(EDD_estPresent(total,"TG"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"AV"));
    CU_ASSERT_FALSE(EDD_estPresent(total,"TD"));
}

// Ensemble de NNN 

void testAjoutSuppression(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int element = 10;
    EDNNN_ajouter(&EnsembleDeNNN1,element);
    EDNNN_retirer(&EnsembleDeNNN1,element);

    EDNNN_EnsembleDeNNN EDNNN_EnsembleDeNNN2 = EDNNN_ensemble();

    CU_ASSERT_TRUE(EDNNN_EnsembleDeNNN2 == EnsembleDeNNN1)
}

void testAjoutSuppression1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int element = 10;
    EDNNN_ajouter(&EnsembleDeNNN1,element);

    bool resulat = false;
    resulat = EDNNN_estPresent(EnsembleDeNNN1,element);

    CU_ASSERT_TRUE(resultat)
}

void testAjoutSuppression2(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int element = 10;
    EDNNN_ajouter(&EnsembleDeNNN1,element);

    bool resulat = true;
    resulat = EDNNN_estPresent(EnsembleDeNNN1,0);

    CU_ASSERT_FALSE(resultat);
}

void testCardinalite1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int element = 10;
    for(int i=0;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,element);
    }
    unsigned int resulat;
    unsigned int resultatAttendu = 10;
    resulat = EDNNN_cardinalite(EDNNN_EnsembleDeNNN unEnsemble);

    CU_ASSERT_TRUE(resulat = resultatAttendu);
}

void testCardinalite2(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int resulat;
    unsigned int resultatAttendu = 0;
    resulat = EDNNN_cardinalite(EDNNN_EnsembleDeNNN unEnsemble);

    CU_ASSERT_TRUE(resulat = resultatAttendu);
}


// encore a modifier 
void testUnionEnsembleNNN(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=0;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=0;i<15;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }


    EDNNN_unionEnsemble()

}


