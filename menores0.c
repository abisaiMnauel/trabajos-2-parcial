/*Se requiere un algoritmo para determinar, de N cantidades,
cuantas son menores o iguales a cero y cuantas mayores a cero.*/

#include <stdio.h>
int main() {
    int n, i, moi = 0, m = 0;
    float cantidad;

    printf("Ingrese el numero de cantidades: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Ingrese la cantidad %d: ", i + 1);
        scanf("%f", &cantidad);
        if (cantidad <= 0) {
            moi=moi + 1;
        } else {
            m=m + 1;
        }
    }

    printf("Cantidad de numeros menores o iguales a cero: %d\n", moi);
    printf("Cantidad de numeros mayores a cero: %d\n", m);

    return 0;
}