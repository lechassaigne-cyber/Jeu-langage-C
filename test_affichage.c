#include "affichage.h"

int main(void)
{
    Creature c = { .nom = "Pixel", .stade = BEBE, .faim = 70,
                   .humeur = 40, .energie = 100, .hygiene = 55, .sante = 90 };
    afficher_etat(&c);
    return 0;
}

/*
rm -f affichage
gcc -Wall -Wextra test_affichage.c affichage.c -o test_affichage
./test_affichage
*/