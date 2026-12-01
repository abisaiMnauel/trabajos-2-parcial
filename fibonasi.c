#include<stdio.h>

int main(void){
    int p, n1=0, n2 =1, f = 0;

    printf("ingresa p");
    scanf("%i", &p);

    for(int i = 0; i < p -2 ; i++){
        
        f = n1 + n2;
        n1 = n2;
        n2 = f;

    }

    printf("n : %i",f);

    return 0;
}