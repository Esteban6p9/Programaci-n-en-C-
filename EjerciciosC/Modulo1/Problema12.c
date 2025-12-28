/* Hacer un programa que obtenga la media geometrica de tres numeros*/

#include<stdio.h>
#include<math.h>

int main() {
    float n1, n2, n3, producto, media_geo;

    printf("Digite el primer numero: ");scanf("%f", &n1);
    printf("Digite el segundo numero: ");scanf("%f", &n2);
    printf("Digite el tercer numero: ");scanf("%f", &n3);

    producto = n1 * n2 * n3;
    media_geo = cbrt(producto);

    printf("El media geometrica es: %.2f", media_geo);

    return 0;
}
