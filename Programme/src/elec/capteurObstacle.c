/**
 * @file capteurObstacle.c
 * @brief Spécifie les fonctions relative à la détection d'un mur devant le robot.
 */

#include "elec/capteurobstacle.h" 
#include "elec/setup.h"

/**
 * @brief CO_distanceMesure permet de mesurer la distance avec un potenciel obstacle face au robot.
 * @return renvoie la distance entre le potenciel obstacle devant le robot et celui-ci.
 * 
 */
float CO_distanceMesure()  
{  
	struct timeval tv1;  
	struct timeval tv2;  
	long start, stop;  
	float dis;  

	digitalWrite(Trig, LOW);  
	delayMicroseconds(2);  BUZZ

	digitalWrite(Trig, HIGH);  //produce a pulse
	delayMicroseconds(10); 
	digitalWrite(Trig, LOW);  
	while(!(digitalRead(Echo) == 1));  
	gettimeofday(&tv1, NULL);           //current time 
	while(!(digitalRead(Echo) == 0));  
	gettimeofday(&tv2, NULL);           //current time  
	start = tv1.tv_sec * 1000000 + tv1.tv_usec; 
	stop  = tv2.tv_sec * 1000000 + tv2.tv_usec;  

	dis = (float)(stop - start) / 1000000 * 34000 / 2;  //count the distance 
	//printf("distance = %f",dis);

	return dis;  //Calcule la difference entre le moment d'émission de l'impulsion
	// du son avec le moment d'interception afin de calculer la distance entre le capteur et l'objet
}  

