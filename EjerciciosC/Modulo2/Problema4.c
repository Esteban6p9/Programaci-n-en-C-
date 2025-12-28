/* Determinar si un numero es par, impar */

#include<stdio.h>

int main() {
    int numero;

    printf("Digite un numero: ");scanf("%i", &numero);

    if (numero  % 2 == 0) {
        puts("El numero es par");
    }
    if (numero % 2 == 1) {
        puts("El numero es impar");
    }

}
