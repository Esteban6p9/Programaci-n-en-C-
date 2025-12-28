// Hacer un programa que calcule longitudes de una circunferencia

#include <stdio.h>
#include <math.h>

int main() {
    float longitud, d;

    printf("Digite el diametro: ");
    scanf("%f", &d);

    longitud = M_PI * d;
    printf("El longitud es: %.2f", longitud);

    return 0;
}
