
#include <stdio.h>
#include <math.h>

int main(void){

    int n, i, p, l;

    printf("Introduce un numero: ");
    scanf("%i", &n);

    p = 1;

    if(n <= 1){
        p = 0;
    }
    else{

        if(n > 50){
            l = sqrt(n);
        }
        else{
            l = n - 1;
        }

        i = 2;

        while(i <= l && p == 1){

            if(n % i == 0){
                p = 0;
            }

            i++;
        }
    }

    if(p == 1){
        printf("%i es un numero primo", n);
    }
    else{
        printf("%i no es un numero primo", n);
    }

    return 0;
}
