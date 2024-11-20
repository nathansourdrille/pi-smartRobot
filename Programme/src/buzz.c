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
#include "buzz.h"

#define BUZZ 40

void initbuzz(){
    pinMode(BUZZ, OUTPUT);//initialisation du buzzeur
}

void buzz (){
	digitalWrite(BUZZ,1);//acitve le buzzeur
	}

void debuzz (){
	digitalWrite(BUZZ,0);//desactive le buzzeur
	}
