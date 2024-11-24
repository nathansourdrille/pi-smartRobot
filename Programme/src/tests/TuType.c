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
#include "EnsembleDePileDeNNN.h"
#include "PileDeNNN.h"

// si utilisé dans le futur (a modifier)
int float_egaux(float a, float b, float epsilon) {
    return fabs(a - b) < epsilon;
}



// cases et directions 

void test_CD_obtenirCase1(void){

    unsigned int case = 3 ;
    Direction direction = "AV";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 3;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void test_CD_obtenirCase2(void){

    unsigned int case = 5 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 5;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void test_CD_obtenirCase3(void){

    unsigned int case = 6 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    unsigned int resultat;
    unsigned int resultatAttendu = 6;
    resultat =  CD_obtenirCase(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void test_CD_obtenirDirection1(void){

    unsigned int case = 6 ;
    Direction direction = "TD";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "TD";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}


void test_CD_obtenirDirection2(void){

    unsigned int case = 5 ;
    Direction direction = "TG";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "TG";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void test_CD_obtenirDirection3(void){

    unsigned int case = 9 ;
    Direction direction = "AV";
    CD_caseEtDirection cd;
    cd = CD_caseEtDirection(case,direction);

    Direction resultat;
    Direction resultatAttendu = "AV";
    resultat =  CD_obtenirDirection(cd);
    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void test_CD_FixerDirectionTest1(void){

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

void test_CD_FixerDirectionTest2(void){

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

void test_CD_FixerDirectionTest3(void){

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

void test_CD_FixerDirectionTest4(void){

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

void test_CD_FixerDirectionTest5(void){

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

void test_CD_FixerCaseTest1(void){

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
void test_EDD_AjoutEtSuppression(void){

    EDD_EnsembleDeDirection EnsembleDeDirection;
    EDD_EnsembleDeDirection ensemble2;
    EnsembleDeDirection = EDD_ensemble();
    ensemble2 = EDD_ensemble();

    Direction directionVoulue = "AV";

    EDD_ajouter(&EnsembleDeDirection,directionVoulue);
    EDD_retirer(&EnsembleDeDirection,directionVoulue);

    CU_ASSERT_TRUE(EnsembleDeDirection == ensemble2);
}

void test_EDD_EstPresent1(void){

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

void test_EDD_EstPresent2(void){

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


void test_EDD_CardinaliteVide(void){
    EDD_EnsembleDeDirection EnsembleDeDirection;
    EnsembleDeDirection = EDD_ensemble();

    unsigned int resultat;
    unsigned int resultatAttendu = 0;
    resultat = EDD_cardinalite(EDD_EnsembleDeDirection unEnsemble);

    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void test_EDD_CardinaliteN(void){
    EDD_EnsembleDeDirection EnsembleDeDirection;
    EnsembleDeDirection = EDD_ensemble();

    unsigned int resultat;
    unsigned int resultatAttendu = 2;
    EDD_ajouter(&EnsembleDeDirection,"AV");
    EDD_ajouter(&EnsembleDeDirection,"TG");


    resultat = EDD_cardinalite(EDD_EnsembleDeDirection unEnsemble);

    CU_ASSERT_TRUE(resultat == resultatAttendu);
}

void test_EDD_UnionAjout1(void){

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

void test_EDD_UnionAjout2(void){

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

void test_EDD_UnionPasAjout1(void){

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

void test_EDD_UnionPasAjout2(void){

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

void test_EDD_UnionVide1(void){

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

void test_EDD_UnionVide2(void){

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


void test_EDD_Intersection1(void){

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


void test_EDD_Intersection2(void){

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

void test_EDD_Intersection3(void){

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


void test_EDD_Soustraction1(void){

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


void test_EDD_Soustraction2(void){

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

void test_EDD_Soustraction3(void){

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

void test_EDNNN_AjoutSuppression1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int element = 10;
    EDNNN_ajouter(&EnsembleDeNNN1,element);
    EDNNN_retirer(&EnsembleDeNNN1,element);

    EDNNN_EnsembleDeNNN EDNNN_EnsembleDeNNN2 = EDNNN_ensemble();

    CU_ASSERT_TRUE(EDNNN_EnsembleDeNNN2 == EnsembleDeNNN1)
}

void test_EDNNN_AjoutSuppression2(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int element = 10;
    EDNNN_ajouter(&EnsembleDeNNN1,element);

    bool resulat = false;
    resulat = EDNNN_estPresent(EnsembleDeNNN1,element);

    CU_ASSERT_TRUE(resultat)
}

void test_EDNNN_AjoutSuppression3(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int element = 10;
    EDNNN_ajouter(&EnsembleDeNNN1,element);

    bool resulat = true;
    resulat = EDNNN_estPresent(EnsembleDeNNN1,0);

    CU_ASSERT_FALSE(resultat);
}

void test_EDNNN_estPresent1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int nnn = 1;
    EDNNN_ajouter(&EnsembleDeNNN1, nnn);
    CU_ASSERT_TRUE(EDNNN_estPresent(EnsembleDeNNN1, nnn));
}

void test_EDNNN_estPresent1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int i = 1;
    unsigned int j = 2;
    EDNNN_ajouter(&EnsembleDeNNN1, i);
    CU_ASSERT_FALSE(EDNNN_estPresent(EnsembleDeNNN1, j));
}

void test_EDNNN_Cardinalite1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    unsigned int resulat;
    unsigned int resultatAttendu = 9;
    resulat = EDNNN_cardinalite(EDNNN_EnsembleDeNNN unEnsemble);

    CU_ASSERT_TRUE(resulat == resultatAttendu);
}

void test_EDNNN_Cardinalite2(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    unsigned int resulat;
    unsigned int resultatAttendu = 0;
    resulat = EDNNN_cardinalite(EDNNN_EnsembleDeNNN unEnsemble);

    CU_ASSERT_TRUE(resulat == resultatAttendu);
}

void test_EDNNN_Union1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<5;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=5;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);

    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=1;i<10;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<15;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Union2(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<7;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=5;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=1;i<10;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<15;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
}
 
void test_EDNNN_Union3(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=1;i<15;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=1;i<15;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<15;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Union4(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=5;i<15;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=5;i<15;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<15;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Intersection1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=5;i<15;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=5;i<10;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=5;i<10;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Intersection2(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=4;i<7;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }
    
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=1;i<10;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=4;i<7;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=4;i<7;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Intersection3(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<5;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=10;i<15;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<5;i++){
        CU_ASSERT_FALSE(EDNNN_estPresent(unionResultat, i));
    }
    for(int i=10;i<15;i++){
        CU_ASSERT_FALSE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Soustraction1(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<5;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=4;i<15;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=1;i<4;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<4;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
    for(int i=4;i<15;i++){
      CU_ASSERT_FALSE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Soustraction2(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<5;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=1;i<5;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<5;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
}

void test_EDNNN_Soustraction3(void){

    EDNNN_EnsembleDeNNN EnsembleDeNNN1 = EDNNN_ensemble();
    for(int i=1;i<5;i++){
        EDNNN_ajouter(&EnsembleDeNNN1,i);
    }
    
    EDNNN_EnsembleDeNNN EnsembleDeNNN2 = EDNNN_ensemble();
    for(int i=10;i<15;i++){
        EDNNN_ajouter(&EnsembleDeNNN2,i);
    }

    EDNNN_EnsembleDeNNN unionResultat = EDNNN_unionEnsemble(EnsembleDeNNN1, EnsembleDeNNN2);
    
    EDNNN_EnsembleDeNNN resultatAttendu = EDNNN_unionEnsemble();
    for(int i=1;i<5;i++){
        EDNNN_ajouter(&resultatAttendu,i);
    }

    unsigned int cardinaliteUnion = EDD_cardinalite(unionResultat);
    unsigned int cardinaliteAttendu = EDD_cardinalite(resultatAttendu);

    CU_ASSERT_TRUE(cardinaliteAttendu == cardinaliteUnion);
    for(int i=1;i<5;i++){
      CU_ASSERT_TRUE(EDNNN_estPresent(unionResultat, i));
    }
    for(int i=10;i<15;i++){
      CU_ASSERT_FALSE(EDNNN_estPresent(unionResultat, i));
    }
}

// Ensemble de pile de NNN 

void test_EDPDNNN_AjoutSuppression1(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 10);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    EDPDNNN_retirer(&EnsembleDePileDeNNN1, pile1);
    EDPDNNN_EnsembleDePileDeNNN resultatAttendu = EDPDNNN_ensemble();
    CU_ASSERT_TRUE(PDNNN_longueur(resultatAttendu) == PDNNN_longueur(EnsembleDePileDeNNN1));
}

void test_EDPDNNN_AjoutSuppression2(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 10);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    bool resultat = EDPDNNN_estPresent(EnsembleDePileDeNNN1, pile1);
    CU_ASSERT_TRUE(resultat);
}

void test_EDPDNNN_AjoutSuppression3(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 10);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile2, 20);
    bool resultat = EDPDNNN_estPresent(EnsembleDePileDeNNN1, pile2);
    CU_ASSERT_FALSE(resultat);
}

void test_EDPDNNN_estPresent1(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 10);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(EnsembleDePileDeNNN1, pile1));
}

void test_EDPDNNN_estPresent2(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 10);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile2, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    CU_ASSERT_FALSE(EDPDNNN_estPresent(EnsembleDePileDeNNN1, pile2));
}

void test_EDPDNNN_Cardinalite1(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile2, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile2);
    unsigned int resultat = EDPDNNN_cardinalite(EnsembleDePileDeNNN1);
    unsigned int cardinaliteAttendue = 2;
    CU_ASSERT_TRUE(resultat == cardinaliteAttendue);
}

void test_EDPDNNN_Cardinalite2(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    unsigned int resultat = EDPDNNN_cardinalite(EnsembleDePileDeNNN1);
    unsigned int cardinaliteAttendue = 0;
    CU_ASSERT_TRUE(resultat == cardinaliteAttendue);
}

void test_EDPDNNN_Union1(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile2, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_unionEnsemble(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 3;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Union2(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_unionEnsemble(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 3;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Union3(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_unionEnsemble(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 3;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Union4(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_unionEnsemble(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 1;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Intersection1(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_intersection(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 1;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Intersection2(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_intersection(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 1;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Intersection3(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_intersection(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 0;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Soustraction1(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_soustraction(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 1;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Soustraction2(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile2);
    PDNNN_PileDeNNN pile3 = PDNNN_pile();
    PDNNN_empiler(&pile3, 3);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN2, pile3);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_soustraction(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile2));
    CU_ASSERT_FALSE(EDPDNNN_estPresent(unionResultat, pile3));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 2;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

void test_EDPDNNN_Soustraction3(void) {
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN1 = EDPDNNN_ensemble();
    EDPDNNN_EnsembleDePileDeNNN EnsembleDePileDeNNN2 = EDPDNNN_ensemble();
    PDNNN_PileDeNNN pile1 = PDNNN_pile();
    PDNNN_empiler(&pile1, 1);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile1);
    PDNNN_PileDeNNN pile2 = PDNNN_pile();
    PDNNN_empiler(&pile1, 2);
    EDPDNNN_ajouter(&EnsembleDePileDeNNN1, pile2);
    EDPDNNN_EnsembleDePileDeNNN unionResultat = EDPDNNN_soustraction(EnsembleDePileDeNNN1, EnsembleDePileDeNNN2);
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile1));
    CU_ASSERT_TRUE(EDPDNNN_estPresent(unionResultat, pile2));
    unsigned int cardinaliteUnion = EDPDNNN_cardinalite(unionResultat);
    unsigned int cardinaliteAttendue = 2;
    CU_ASSERT_TRUE(cardinaliteUnion == cardinaliteAttendue);
}

// Pile de NNN

void test_PileDeNNN_Vide1(void) {
    PDNNN_PileDeNNN pile = PDNNN_pile();
    CU_ASSERT_TRUE(PDNNN_estVide(pile));
}

void test_PileDeNNN_Vide2(void) {
    PDNNN_PileDeNNN pile = PDNNN_pile();
    PDNNN_empiler(&pile, 10);
    CU_ASSERT_FALSE(PDNNN_estVide(pile));
}

void test_PileDeNNN_Empile(void) {
    PDNNN_PileDeNNN pile = PDNNN_pile();
    PDNNN_empiler(&pile, 10);
    CU_ASSERT_FALSE(PDNNN_estVide(pile));
    CU_ASSERT_TRUE(PDNNN_obtenirElement(pile) == 10);
}

void test_PileDeNNN_Depile(void) {
    PDNNN_PileDeNNN pile = PDNNN_pile();
    PDNNN_empiler(&pile, 10);
    PDNNN_empiler(&pile, 11);
    PDNNN_depiler(&pile);
    CU_ASSERT_TRUE(PDNNN_obtenirElement(pile) = 10);
    PDNNN_depiler(&pile);
    CU_ASSERT_TRUE(PDNNN_estVide(pile));
}

void test_PileDeNNN_ObtenirElement(void) {
    PDNNN_PileDeNNN pile = PDNNN_pile();
    PDNNN_empiler(&pile, 10);
    unsigned int element = PDNNN_obtenirElement(pile);
    CU_ASSERT_TRUE(element == 10);
}

void test_PileDeNNN_Longueur(void) {
    PDNNN_PileDeNNN pile = PDNNN_pile();
    CU_ASSERT_TRUE(PDNNN_longueur(pile) == 0);
    PDNNN_empiler(&pile, 10);
    CU_ASSERT_TRUE(PDNNN_longueur(pile) == 1);
    PDNNN_empiler(&pile, 20);
    CU_ASSERT_TRUE(PDNNN_longueur(pile) == 2);
}

