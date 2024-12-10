#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <wiringPiI2C.h>
#include <linux/input.h>
#include <wiringPi.h>
#include <softPwm.h>
#include <sys/time.h> 

#include "elec/lcd.h"
#include "elec/codeMoteur.h"
#include "elec/capteurObstacle.h"
#include "elec/capteurLigne.h"
#include "elec/buzz.h"
#include "elec/setup.h"

#include "Types/ListeDOrdre.h"

int main(){
    if (wiringPiSetup()==-1){
		printf("Problème d'initialization\n") ;
    }//init wiringpi
    
    SET_setupBranchement();

    int lcdHandle = initLcd();//init écran lcd
    /*
    while(1){
        BUZZ_buzz();
        delay(100);
        BUZZ_debuzz();
        delay(100);
    }
    
    while(1){
        if (capteurAr == 1) {
		    printf("1");
	    }
	    else {
		    printf("0");
	    }
    }
    while(1){
        if (capteurAv == 1) {
		    printf("1");
	    }
	    else {
		    printf("0");
	    }
    }
    while(1){
        if (capteurD == 1) {
		    printf("1");
	    }
	    else {
		    printf("0");
	    }
    }
    while(1){
        if (capteurG == 1) {
		    printf("1");
	    }
	    else {
		    printf("0");
	    }
    }

    while(1){
        printf("%f",CO_distanceMesure());
    }
    
    while(1){
        LCD_afficherAvancer(lcdHandle);
    }

    int i=0;
    while(i<5000){
        CM_avancer(80,0);
        i=i+1;
    }
    
    CM_rotation(GAUCHE,80,0);
    CM_virage(GAUCHE,80,0);
    setupMoteur(vitesseMoteurG, vitesseMoteurD, avanceMoteurG, avanceMoteurD, 1);
    */

    return 0;
}