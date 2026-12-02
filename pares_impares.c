#include <stdio.h>

int main(void) {
    int a, b, c = 0, np = 0, nip = 0;

    printf("Ingresa el inicio: ");
    scanf("%i", &a);

    printf("Ingresa el final: ");
    scanf("%i", &b);

    for (int i = a; i <= b; i++) {
        c++;

        if (i % 2 == 0) {
            np++;
        }
        else {
            nip++;
        }
    }

    printf("Cantidad de numeros pares: %i\n", np);
    printf("Cantidad de numeros impares: %i\n", nip);
    printf("Cantidad total de numeros: %i\n", c);

    return 0;
}