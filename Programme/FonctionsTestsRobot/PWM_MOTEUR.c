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

void setup(int pourcentageG, int pourcentageD,int duree) {
  wiringPiSetupGpio();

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

  pwmWrite(moteurEN12,(1024*pourcentageG)/100);
  pwmWrite(moteurEN34,(1024*pourcentageD)/100);
  delay(duree);
  digitalWrite(moteurEN12,LOW);
  digitalWrite(moteurEN34,LOW);
  
}

void main(void){
  // tests vitesse moteur pour avancer droit :
  int pourcentageG;
  int pourcentageD;
  int duree;
  printf("pourcentage moteur gauche \n ");
  scanf("%d", &pourcentageG);
  printf("pourcentage moteur droit \n ");
  scanf("%d", &pourcentageD);
  printf("durée de l'opération ?  \n ");
  scanf("%d", &duree);

  setup(pourcentageG,pourcentageD,duree);
}