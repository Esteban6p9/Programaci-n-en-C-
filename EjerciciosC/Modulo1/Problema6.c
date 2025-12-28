// Calcular la media aritmetica de 3 numeros

#include<stdio.h>

int main() {
    int n1, n2, n3, media_A;

    printf("Digite el primer numero: ");scanf("%i", &n1);
    printf("Digite el segundo numero: ");scanf("%i", &n2);
    printf("Digite el terceiro numero: ");scanf("%i", &n3);

    media_A = (n1 + n2 + n3) / 3;

    printf("La media aritmetica es: %i", media_A);

    return 0;

}