/* Un alumno desea saber cuál sera su calificacion final en la materia
de Algoritmos. Dicha calificacion se compone de los siguientes porcentajes:
- 55% del promedio de sus tres calificaciones parciales
- 30% de la calificacion del examen final
- 15% de la calificacion de un trabajo final */

#include<stdio.h>

int main() {
    float parcial1, parcial2, parcial3, examen_final, trabajo_final, promedio_parciales, promedio_final;

    printf("Digite la nota de su 1er parcial: ");scanf("%f", &parcial1);
    printf("Digite la nota de su 2do parcial: ");scanf("%f", &parcial2);
    printf("Digite la nota de su 3er parcial: ");scanf("%f", &parcial3);
    printf("Digite la nota del examen final: ");scanf("%f", &examen_final);
    printf("Digite la nota de su trabajo final: ");scanf("%f", &trabajo_final);


    promedio_parciales = (parcial1 + parcial2 + parcial3) / 3;
    promedio_final = promedio_parciales * 0.55 + examen_final * 0.3 + trabajo_final * 0.15;

    printf("Su promedio final es: %.2f", promedio_final);
    return 0;
}