#include "nourriture.h"

//tableau des aliments : nom, effetFaim, prix
const Aliment aliment[NB_ALIMENTS] = {
    {"Fruits", 10,2},
    { "Legumes", 10, 3 },
    { "Feculents", 20, 4 },   
    { "Gateaux", 30, 5 },  
    { "Viande", 20, 7 }   
};    

//perteArgent
void perteArgent(float *argent, int prix){
  *argent -= prix;
}
//gainFaim
void gainFaim (Creature *c, int gain){
  c->faim += gain;
  borner (&c->faim);
}
//Tableau pour les différents aliments
int acheterAliment (Creature *c, float * argent, int choix){
  if (choix < 0 || choix >= NB_ALIMENTS){
return 0;
  }
  if(*argent < aliments [choix].prix){
return 0;
  }
perteArgent(argent, aliments[choix].prix);
gainFaim(c, aliments[choix].effetFaim);
return 1;
}
  
