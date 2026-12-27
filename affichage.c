#include <stdio.h>
#include "affichage.h"

static void afficher_jauge(const char *nom, int valeur)
{
    int i;
    int cases = valeur / 10;

    printf("%-10s [", nom);
    for (i = 0; i < 10; i++)
    {
        if (i < cases)
            printf("#");
        else
            printf(" ");
    }
    printf("] %3d/100\n", valeur);
}

void afficher_etat(const Creature *c)
{
    printf("\n=== %s (age : %d) ===\n", c->nom, c->age);
    afficher_jauge("Faim", c->faim);
    /* à toi : les autres jauges */
}