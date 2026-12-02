/*Una empresa tiene el registro de las horas que trabaja diariamente
un empleado durante la semana(seis dias) y requiere determinar
el total de estas, asi como el sueldo que recibira por horas trabajadas*/


#include <stdio.h>

int main(void) {
    int hrs, t = 0;
    float s, p;

    for(int i = 1; i <= 6; i++) {
        printf("Ingrese las horas trabajadas del dia %d: ", i);
        scanf("%d", &hrs);

        t = t + hrs;
    }

    printf("\nEl total de horas trabajadas en la semana es: %d\n", t);

    printf("Ingrese el sueldo por hora: ");
    scanf("%f", &s);

    p = t * s;

    printf("El sueldo total de la semana es: $%.2f\n", p);

    return 0;
}