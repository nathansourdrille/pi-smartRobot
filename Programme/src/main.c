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

int main(){

    if (wiringPiSetup()==-1){
		printf("Problème d'initialization\n") ;
    }//init wiringpi
    
    SET_setupBranchement();

    int lcdHandle = initLcd();//init écran lcd
    
    //recup ordres

    PL_parcoursLabyrinthe(100, lcdHandle, listeOrdres);

    return 0;
}
