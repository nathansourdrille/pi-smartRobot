#include "buzz.h"

void initbuzz(){
    pinMode(BUZZ, OUTPUT);//initialisation du buzzeur
}

void buzz (){
	digitalWrite(BUZZ,1);//acitve le buzzeur
	}

void debuzz (){
	digitalWrite(BUZZ,0);//desactive le buzzeur
	}
