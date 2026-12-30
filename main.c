#include <stdio.h>
#include "operations.h"

int main(void)
{
    int choix;
    double a, b, resultat;

    do {
        printf("\n===== CALCULATRICE EN C =====\n");
        printf("1. Addition\n");
        printf("2. Soustraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");

        if (scanf("%d", &choix) != 1) {
            printf("Saisie invalide.\n");
            return 1;
        }

        if (choix >= 1 && choix <= 4) {
            printf("Entrez le premier nombre : ");
            if (scanf("%lf", &a) != 1) {
                printf("Saisie invalide.\n");
                return 1;
            }

            printf("Entrez le deuxieme nombre : ");
            if (scanf("%lf", &b) != 1) {
                printf("Saisie invalide.\n");
                return 1;
            }

            switch (choix) {
                case 1:
                    resultat = addition(a, b);
              printf("Resultat : %.2f\n", resultat);
                    break;
                case 2:
                    resultat = soustraction(a, b);
                    printf("Resultat : %.2f\n", resultat);
                    break;
                case 3:
                    resultat = multiplication(a, b);
                    printf("Resultat : %.2f\n", resultat);
                    break;
                case 4:
                    if (b == 0) {
                        printf("Erreur : division par zero impossible.\n");
                    } else {
                        resultat = division(a, b);
                        printf("Resultat : %.2f\n", resultat);
                    }
                    break;
            }
        } else if (choix != 0) {
            printf("Choix invalide. Reessayez.\n");
        }

    } while (choix != 0);

    printf("Fin du programme. Au revoir !\n");
    return 0;
}
