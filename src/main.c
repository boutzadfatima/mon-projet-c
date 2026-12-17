 /**
 * @file main.c
 * @brief Programme principal demontrant l’ utilisation des fonctions
 */


#include <stdio.h>
#include <stdlib.h>
#include "operations.h"

int main() {
    int x = 10, y = 5;

    printf("=== Calculatrice basique ===\n\n");
    printf("Valeurs initiales : x = %d, y = %d\n\n", x, y);

    // Test des operations
    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));

    if (y != 0) {
        printf("Division : %d / %d = %.2f\n", x, y, division(x, y));
    } else {
        printf("Division par zero impossible\n");
    }

    // Test avec d'autres valeurs
    printf("\n--- Test avec nouvelles valeurs ---\n");

    x = 15;
    y = 3;

    printf("Nouvelles valeurs : x = %d, y = %d\n", x, y);
    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));

    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));

    printf("\n--- Test de puissance ---\n");

    printf("2^3 = %d\n", puissance(2, 3));
    printf("5^2 = %d\n", puissance(5, 2));
    printf("3^4 = %d\n", puissance(3, 4));

    return 0;
}
