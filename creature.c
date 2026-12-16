#include "creature.h"

void borner(int *valeur)
{
    if (*valeur > 100)
    {
        *valeur = 100;
    }
    else if (*valeur < 0)
    {
        *valeur = 0;
    }
}
