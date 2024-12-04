#ifndef __LCD__
#define __LCD__

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <wiringPiI2C.h>
#include <errno.h>
#include <linux/input.h>
#include <wiringPi.h>
#include <softPwm.h>
#include <sys/time.h> 
#include <lcd.h>

int LCD_initLcd();
void LCD_afficherAvancer( int lcdHandle);
void LCD_afficherVirageDroite( int lcdHandle);
void LCD_afficherVirageGauche( int lcdHandle);
void LCD_afficherIntersection(int lcdHandle);
void LCD_afficherArretUrgence(int lcdHandle);
void LCD_afficherFin(int lcdHandle);

#endif
