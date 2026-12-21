#include <stdio.h>
#include "minijeu.h"

// Affiche la liste des mini-jeux
void afficherListeJeux(void)
{
    printf("\n--- MINI-JEUX ---\n");
    printf("1. Pierre-papier-ciseaux\n");
    printf("2. Morpion\n");
    printf("3. Bataille navale\n");
    printf("0. Retour\n");
}

// Demande un jeu au joueur et renvoie son numero
int choisirJeu(void)
{
    int choix = 0;

    afficherListeJeux();
    printf("Ton choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Tu as choisi pierre-papier-ciseaux\n");
            break;
        case 2:
            printf("Tu as choisi le morpion\n");
            break;
        case 3:
            printf("Tu as choisi la bataille navale\n");
            break;
        case 0:
            printf("Retour\n");
            break;
        default:
            printf("Ce jeu n'existe pas\n");
            break;
    }

    return choix;
}
