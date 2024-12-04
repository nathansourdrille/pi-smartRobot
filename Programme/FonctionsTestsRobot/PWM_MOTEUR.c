#include <stdio.h>
#include <wiringPi.h>

int moteurEN12 = 35 ; //enable gauche
int moteur1A = 7 ;//avancer
int moteur2A = 11 ;
int moteur3A = 13 ;
int moteur4A = 21 ;//avancer
int moteurEN34 = 32 ; //enable droite
int valeur = 0;
int sens = 1;

void setup() {
  int pourcentage;
  pinMode(moteurEN12,OUTPUT_PWM);
  pinMode(moteur1A,OUTPUT);
  pinMode(moteur2A,OUTPUT);
  pinMode(moteur3A,OUTPUT);
  pinMode(moteur4A,OUTPUT);
  pinMode(moteurEN34,OUTPUT_PWM);


  digitalWrite(moteurA1,1);
  digitalWrite(moteurA2,0);
  digitalWrite(moteurA4,0);
  digitalWrite(moteurA3,1);
  scanf("%d", &pourcentage);
  pwmWrite(moteurEN12,(1024*pourcentage)/100);
  pwmWrite(moteurEN34,(1024*pourcentage)/100);
  delay(10000);
  digitalWrite(moteurEN12,LOW);
  digitalWrite(moteurEN34,LOW);
  
}
