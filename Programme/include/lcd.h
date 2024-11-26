#ifndef __LCD__
#define __LCD__

int LCD_initLcd();
void LCD_afficherAvancer( int lcdHandle);
void LCD_afficherVirageDroite( int lcdHandle);
void LCD_afficherVirageGauche( int lcdHandle);
void LCD_afficherIntersection(int lcdHandle);
void LCD_afficherArretUrgence(int lcdHandle);
void LCD_afficherFin(int lcdHandle);

#endif