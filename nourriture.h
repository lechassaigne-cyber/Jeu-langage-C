// mettre les variables que j'utiliserais tout au long du code

#ifndef NOURRITURE_H
#define NOURRITURE_H

#include "creature.h"

#define NB_ALIMENTS 5

// tableau des aliments
extern const Aliment aliments[NB_ALIMENTS];

// fonctions qui vont être utilisées
void perteArent(float *argent, int prix);
void gainFaim(Creature *c, int gain);
int acheterAliment(Creature *c, float *argent, int choix);

#endif
