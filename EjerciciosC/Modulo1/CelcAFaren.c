//ejercicio convertir grados celcius a grados fahrenheit
#include<stdio.h>

int main() {
    float c;
    float fareh;

    printf("Cuantos grados debo convertir: ");
    scanf("%f", &c);

    fareh = (c * 1.8) + 32;
    printf("El valor de fareh es: %.2f", fareh);


    return 0;
}