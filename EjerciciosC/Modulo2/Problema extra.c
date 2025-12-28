#include<stdio.h>
int sumatoria(int numero) {
    if (numero == 0 || numero == 1) {
        return numero;
    }else {
        return numero + sumatoria(numero - 1);
    }
}
int main() {
    int numero, res;
    printf("Digite su numero: ");scanf("%i", &numero);
    res = sumatoria (numero);
    printf("El resultado es: %i", res);

    return 0;
}
