#include <stdio.h>
#include "calculatrice.h"

int main() {
    int choix;
    double a, b, resultat;

    do {
        printf("\n=== CALCULATRICE SIMPLE ===\n");
        printf("1. Addition\n");
        printf("2. Soustraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        if (choix >= 1 && choix <= 4) {
            printf("Entrez le premier nombre : ");
            scanf("%lf", &a);
            printf("Entrez le deuxieme nombre : ");
            scanf("%lf", &b);
        }

        switch (choix) {
            case 1:
                resultat = addition(a, b);
                printf("Resultat : %.2f + %.2f = %.2f\n", a, b, resultat);
                break;
            case 2:
                resultat = soustraction(a, b);
                printf("Resultat : %.2f - %.2f = %.2f\n", a, b, resultat);
                break;
            case 3:
                resultat = multiplication(a, b);
                printf("Resultat : %.2f * %.2f = %.2f\n", a, b, resultat);
                break;
            case 4:
                if (b != 0) {
                    resultat = division(a, b);
                    printf("Resultat : %.2f / %.2f = %.2f\n", a, b, resultat);
                } else {
                    printf("Erreur : division par zero impossible.\n");
                }
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide. Veuillez reessayer.\n");
        }
    } while (choix != 0);

    return 0;
}
