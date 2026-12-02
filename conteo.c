#include <stdio.h>

int main(void) {
    int n;

    printf("Ingrese un numero: ");
    scanf("%i", &n);

    while (n >= 0) {
        printf("%i\n", n);
        n--;
    }

    return 0;
}