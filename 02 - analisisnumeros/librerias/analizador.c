#include "analizador.h"

// Calcula la suma de todos los numeros
int calcularSuma(const int numeros[], int cantidad) {

    int suma = 0;

    for (int i = 0; i < cantidad; i++) {
        suma += numeros[i];
    }

    return suma;
}

// Calcula la media
float calcularMedia(const int numeros[], int cantidad) {

    if (cantidad <= 0) {
        return 0;
    }

    return (float) calcularSuma(numeros, cantidad) / cantidad;
}

// Busca el numero maximo
int calcularMaximo(const int numeros[], int cantidad) {

    int maximo = numeros[0];

    for (int i = 1; i < cantidad; i++) {

        if (numeros[i] > maximo) {
            maximo = numeros[i];
        }
    }

    return maximo;
}

// Busca el numero minimo
int calcularMinimo(const int numeros[], int cantidad) {

    int minimo = numeros[0];

    for (int i = 1; i < cantidad; i++) {

        if (numeros[i] < minimo) {
            minimo = numeros[i];
        }
    }

    return minimo;
}

// Cuenta los numeros pares
int contarPares(const int numeros[], int cantidad) {

    int pares = 0;

    for (int i = 0; i < cantidad; i++) {

        if (numeros[i] % 2 == 0) {
            pares++;
        }
    }

    return pares;
}

// Cuenta los numeros impares
int contarImpares(const int numeros[], int cantidad) {

    int impares = 0;

    for (int i = 0; i < cantidad; i++) {

        if (numeros[i] % 2 != 0) {
            impares++;
        }
    }

    return impares;
}
