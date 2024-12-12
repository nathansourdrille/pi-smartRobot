/**
 * @file buzz.c
 * @brief Décris les fonctions du buzzer
 */

#ifndef __BUZZ__
#define __BUZZ__

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <linux/input.h>
#include <wiringPi.h>
#include <softPwm.h>
#include <sys/time.h> 

/**
 * @brief BUZZ_buzz permet d'activer le buzzer  
 */
void BUZZ_buzz();
/**
 * @brief BUZZ_debuzz permet de désactiver le buzzer  
 */
void BUZZ_debuzz();

#endif