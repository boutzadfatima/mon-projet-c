
#include <stdio.h>
#include "operations.h"

int addition(int a, int b) {
    printf("Addition apres resolution du conflit\n");
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

/* already the bug is fixed for the issue 2*/
float division(int a, int b) {
    if (b == 0) {
        printf("Erreur : Division par zero impossible !\n");
        return 0;
    }

    return (float)a / b;
}


int puissance(int base, int exposant) {
    int resultat = 1;

    for (int i = 0; i < exposant; i++) {
        resultat = resultat * base;
    }

    return resultat;
}

