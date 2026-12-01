#include <stdio.h>

int main(void) {

    int n;

    printf("intrisuce el valor de n:");
    scanf("%i", &n);

    for (int j = 0; j < n; j++) {

        for (int i = 1; i < n; i++) {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}