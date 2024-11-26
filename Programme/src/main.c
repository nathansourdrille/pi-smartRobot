#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <lcd.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <wiringPiI2C.h>
#include <linux/input.h>
#include <wiringPi.h>
#include <softPwm.h>
#include <sys/time.h> 
#include "codeMoteur.h"
#include "capteurObstacle.h"
#include "capteurLigne.h"
#include "buzz.h"
#include "lcd.h"
#include "setup.h"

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
