#ifndef CREATURE_H
#define CREATURE_H

#define OEUF   0
#define BEBE   1
#define ENFANT 2
#define ADULTE 3
#define ANCIEN 4
#define MORT   5

typedef struct {
    char nom[30];
    int effetFaim;
    int effetHumeur;
    int prix;
} Aliment;

typedef struct {
    char nom[20];
    int stade;
    int age;
    int faim, humeur, energie, hygiene, sante;
    int estMalade;
    int dort;
} Creature;

void borner(int *valeur);

#endif
