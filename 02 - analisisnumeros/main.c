#include <stdio.h>
#include "librerias/analizador.h"

int main(void) {

    int numeros[MAX_NUMEROS];
    int cantidad;

    printf("=== ANALIZADOR DE NUMEROS ===\n\n");

    // Solicitar la cantidad de numeros
    do {
        printf("¿Cuantos numeros quieres introducir? ");
        scanf("%d", &cantidad);

        if (cantidad < 1 || cantidad > MAX_NUMEROS) {
            printf("Error: introduce una cantidad entre 1 y %d.\n\n",
                   MAX_NUMEROS);
        }

    } while (cantidad < 1 || cantidad > MAX_NUMEROS);

    // Introducir los numeros
    printf("\n");

    for (int i = 0; i < cantidad; i++) {
        printf("Introduce el numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    // Calcular resultados
    int suma = calcularSuma(numeros, cantidad);
    float media = calcularMedia(numeros, cantidad);
    int maximo = calcularMaximo(numeros, cantidad);
    int minimo = calcularMinimo(numeros, cantidad);
    int pares = contarPares(numeros, cantidad);
    int impares = contarImpares(numeros, cantidad);

    // Mostrar resultados
    printf("\n=== RESULTADOS ===\n\n");

    printf("Numeros introducidos: %d\n", cantidad);
    printf("Suma: %d\n", suma);
    printf("Media: %.2f\n", media);
    printf("Maximo: %d\n", maximo);
    printf("Minimo: %d\n", minimo);
    printf("Numeros pares: %d\n", pares);
    printf("Numeros impares: %d\n", impares);

    return 0;
}
