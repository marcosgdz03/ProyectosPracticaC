#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "librerias/operacionesbasicas.h"
#include <stdbool.h>

int main(void) {
    int opcion = 0; 
    int numero1 = 0; 
    int numero2 = 0;
    printf("=== CALCULADORA ===\n");
    do {
        printf("1. Sumar\n"
            "2. Restar\n"
            "3. Multiplicar\n"
            "4. Dividir\n"
            "5. Salir\n");
        printf("Selecciona una opcion: ");
        if (!leerEntero(&opcion)) {
            if (feof(stdin)) break;
            printf("Error: introduce un numero entero valido.\n");
            continue;
        } else {
            if(opcion == 5){
                printf("Saliendo de la calculadora....");
            } else if(opcion > 5 || opcion <= 0){
                printf("Ese numero no es valido");
            } else {
                printf("Introduce el primer numero:");
                if (!leerEntero(&numero1)) {
                    if (feof(stdin)) break;
                    printf("Entrada no valida.\n");
                    continue;
                }
                printf("\n");
                printf("Introduce el segundo numero:");
                if (!leerEntero(&numero2)) {
                    if (feof(stdin)) break;
                    printf("Entrada no valida.\n");
                    continue;
                }
                printf("\n");
                switch(opcion){
                    case 1: printf("Resultado: %d\n",sumar(numero1, numero2)); break;
                    case 2: printf("Resultado: %d\n",restar(numero1, numero2)); break; 
                    case 3: printf("Resultado: %d\n",multiplicar(numero1, numero2)); break;
                    case 4: printf("Resultado: %f\n",division(numero1, numero2)); break; 
                }
            }
        }
    } while (opcion != 5);
    return 0;
}