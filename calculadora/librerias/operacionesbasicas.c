#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <limits.h>
#include "operacionesbasicas.h"

bool leerEntero(int *numero) {
    char entrada[100];
    char *final;

    if (fgets(entrada, sizeof(entrada), stdin) == NULL) { 
        return false;
    }

    long valor = strtol(entrada, &final, 10);

    while (isspace((unsigned char)*final)) {
        final++;
    }

    if (final == entrada || *final != '\0') {
        return false;
    }

    if (valor < INT_MIN || valor > INT_MAX) {
        return false;
    }

    *numero = (int)valor;
    return true;
}

int sumar(int a, int b) {
    return a + b;
}

int restar(int a, int b) {
    return a - b;
}

int multiplicar(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    return (double)a / b; 
}