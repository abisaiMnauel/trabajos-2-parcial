#include<stdio.h>

int main(void){
    int n = 1, co = 0; 


    while (n != 0 ){  

        printf("Ingresa n o 0 para terminar:   ");
        scanf("%i", &n);

        if ( n  == 0){
            printf("no cuenta el cero\n");
        }
        else if ( n < 0){
            printf("los negativos no cuentan\n");
        }
        else{
            co++;
        }
    }

    printf("el total de numeros introducidos es de : %i", co);                                                  

    return 0;
}
