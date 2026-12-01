#include<stdio.h>

int main(void) {
    int a=0, b=0, n =0, r =0;

    printf("introduce a: ");
    scanf("%i", &a);
    printf("introduce b: ");
    scanf("%i", &b);

    for (n = a; n <= b; n++){

        for( int i = 1; i <= 10; i++){

            r = n * i;

            printf("%i x %i = %i       ", n, i, r);

            if (r % 2 == 0) {
                printf("es par\n");
            }
            else {
                printf("es impar\n");
            }
        }

        printf("\n");

    }
    
    return 0;
}