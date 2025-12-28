/* Ingrese un numero y calcule e imprima su reiz cuadrada.
Si el numero es negativo imprima el numero y un mensaje que diga "tiene raiz imaginaria" */

#include<stdio.h>
#include<math.h>

int main() {
    float numero, resultado;

    printf("Digite el numero: ");scanf("%f", &numero);

    if (numero > 0) {
        resultado = sqrt(numero);
        printf("\nEl resultado es: %.2f", resultado);
    }else {
        puts("El numero tiene raiz imaginaria");
    }

    return 0;
}
