/* Dadas las horas trabajadas de una persona y el valor por hora
Calcular su salario y imprimirlo*/

#include <stdio.h>

int main() {
    float horas_trabajadas, valor_hora, salario;

    printf("Digite sus horas trabajadas: ");scanf("%f", &horas_trabajadas);
    printf("Digite el valor por hora: ");scanf("%f", &valor_hora);

    salario = horas_trabajadas * valor_hora;

    printf("\nEl salario total es: $%.2f", salario);

    return 0;
}