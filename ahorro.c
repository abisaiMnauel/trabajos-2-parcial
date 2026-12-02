/*Se requiere un algoritmo para determinar cuanto ahorrara
una persona en un año, si al final de cada mes deposita variables cantidades
de dinero; ademas, se requiere saber cuanto lleva ahorrado cada mes. Realice
el diagrama de flujo, el pseudocodigo para representarlo, utilizando un ciclo
apropiado*/


#include <stdio.h>

int main(void) {
    int d, a = 0;

    for(int i = 1; i <= 12; i++) {

        printf("ingrese la cantidad depositada del mes %i:\n", i);
        scanf("%i", &d);

        a = a + d;

        printf("El ahorro acumulado del mes %i es: %i\n", i, a);
    }

    printf("\nel ahorro total del año es: %i", a);

    return 0;
}