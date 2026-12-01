#include <stdio.h>

int main(void){
    int n, a =1;

    printf("Ingresa n: \n");
    scanf("%i", &n);
 
    for(int i = 0; i < n; i++){
        a = a * (i + 1);
    }

    printf("el factorial es: %i", a);
}