#include <stdio.h>
#include <stdlib.h>
#include "operations.h"

/* Lit une ligne et la convertit avec le format donne.
   Quitte proprement si l'entree est terminee. */
static int lire(const char *format, void *valeur)
{
    char ligne[100];

    if (fgets(ligne, sizeof ligne, stdin) == NULL) {
        printf("\nFin de l'entree.\n");
        exit(0);
    }
    return sscanf(ligne, format, valeur) == 1;
}

static double lire_nombre(const char *message)
{
    double nombre;

    printf("%s", message);
    while (!lire("%lf", &nombre)) {
        printf("Saisie invalide. %s", message);
    }
    return nombre;
}

static void afficher_menu(void)
{
    printf("\n=== Calculatrice ===\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("0. Quitter\n");
    printf("Votre choix : ");
}

int main(void)
{
    int choix;
    double a, b, resultat;

    while (1) {
        afficher_menu();

        if (!lire("%d", &choix) || choix < 0 || choix > 4) {
            printf("Choix invalide.\n");
            continue;
        }
        if (choix == 0) {
            break;
        }

        a = lire_nombre("Premier nombre : ");
        b = lire_nombre("Deuxieme nombre : ");

        switch (choix) {
        case 1:
            resultat = addition(a, b);
            break;
        case 2:
            resultat = soustraction(a, b);
            break;
        case 3:
            resultat = multiplication(a, b);
            break;
        default:
            if (!division(a, b, &resultat)) {
                printf("Erreur : division par zero.\n");
                continue;
            }
            break;
        }

        printf("Resultat : %g\n", resultat);
    }

    printf("Au revoir !\n");
    return 0;
}
