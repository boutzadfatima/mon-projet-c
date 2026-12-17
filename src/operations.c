
#include <stdio.h>
#include "operations.h"

int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
        printf("Erreur : Division par zero impossible !\n");
        return 0;
    }

    return (float)a / b;
}
