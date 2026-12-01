
#include <stdio.h>

int main(void) {
    int a, b, ns = 1, c = 0;

    printf("Ingresa el rango de a y b: ");
    scanf("%d %d", &a, &b);

    for(int i = 0; ns <= b; i++) {
        if(ns >= a) {
            c++;
        }

        ns += 2;
    }

    printf("Cantidad de numeros: %d", c);

    return 0;
}
