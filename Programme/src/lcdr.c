
#include <wiringPi.h>  
#include <stdio.h>  
#include <sys/time.h> 

#include <pcf8574.h>
#include <stdlib.h> 
#include <wiringPiI2C.h>
#include <stdbool.h>

#include <unistd.h>
#include <softPwm.h>
#include <math.h>
#include <time.h>
#include <string.h>
#include <stdint.h>
#include <lcd.h>
#include "lcdr.h"

//constante LCD

#define        AF_BASE    64
#define        AF_RS                (AF_BASE + 0)
#define        AF_RW                (AF_BASE + 1)
#define        AF_E                 (AF_BASE + 2)
#define        AF_LED               (AF_BASE + 3)

#define        AF_DB4               (AF_BASE + 4)
#define        AF_DB5               (AF_BASE + 5)
#define        AF_DB6               (AF_BASE + 6)
#define        AF_DB7               (AF_BASE + 7)

//Initialisation de l'ecran LCD
int initLcd(){
    int lcdHandle;

	int i;

    pcf8574Setup(AF_BASE,0x27); //pcf8574 I2C address
    
    lcdHandle = lcdInit (2, 16, 4, AF_RS, AF_E, AF_DB4,AF_DB5,AF_DB6,AF_DB7, 0,0,0,0) ;
    
    if (lcdHandle < 0)
    {
        fprintf (stderr, "lcdInit failed\n") ;
        exit (EXIT_FAILURE) ;
    }
    
    for(i=0;i<8;i++) {
        pinMode(AF_BASE+i,OUTPUT);
        digitalWrite(AF_LED, 1);
        digitalWrite(AF_RW, 0);
    }
    return lcdHandle;
}

//Procedure qui permet d'écrire la distance provenant du capteur ultrason
void WriteDistance(float distance, int lcdHandle) {
    lcdClear(lcdHandle);
    char buffer[16];
    snprintf(buffer, sizeof(buffer), "Dist: %.2fcm", distance);
    lcdPosition(lcdHandle, 0, 0);
    lcdPuts(lcdHandle, buffer);
}
//Procedures permettant d'écrire les différent modes du robot c.a.d :
//avance, reculer, tourner à droite/gauche, ecrire le nom du robot, 
//la détection d'obstacle et d'intersection, l'utilisation d'une emote 
void Writeforward( int lcdHandle) {
    lcdClear(lcdHandle);
    lcdPosition(lcdHandle, 0, 1);
    lcdPuts(lcdHandle, "Go Forward"); 
}

void Writeright( int lcdHandle) {
    lcdClear(lcdHandle);
    lcdPosition(lcdHandle, 0, 1);
    lcdPuts(lcdHandle, "Go Right"); 
}

void Writeleft( int lcdHandle) {
    lcdClear(lcdHandle);
    lcdPosition(lcdHandle, 0, 1);
    lcdPuts(lcdHandle, "Go Left"); 
}

void Writeintersection(int lcdHandle) {
    lcdClear(lcdHandle);
    lcdPosition(lcdHandle, 0, 1);
    lcdPuts(lcdHandle, "Intersection detected"); 
}

void Writeobstacle( int lcdHandle, float distance) {
    lcdClear(lcdHandle);
    char buffer[16];
    snprintf(buffer, sizeof(buffer), "Dist: %.2fcm  OBSTACLE FRONT STOP!!", distance);
    lcdPosition(lcdHandle, 0, 1);
    lcdPuts(lcdHandle, buffer); 
}
