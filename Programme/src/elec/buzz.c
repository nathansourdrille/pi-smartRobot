#include "elec/buzz.h"
#include "elec/setup.h"

void BUZZ_buzz (){
	digitalWrite(BUZZ,1);//acitve le buzzeur
	}

void BUZZ_debuzz (){
	digitalWrite(BUZZ,0);//desactive le buzzeur
	}
