
#include <stdio.h>
#include <math.h>

int main(void){

    int a, b, i, j, np = 0, nnp = 0, primo, limite;

    printf("Ingrese la cantidad de numeros: ");
    scanf("%i", &a);

    i = 1;

    while(i <= a){

        printf("Digite un numero: ");
        scanf("%i", &b);

        primo = 1;

        if(b <= 1){
            primo = 0;
        }
        else{

            if(b > 50){
                limite = sqrt(b);
            }
            else{
                limite = b - 1;
            }

            j = 2;

            while(j <= limite && primo == 1){

                if(b % j == 0){
                    primo = 0;
                }

                j++;
            }
        }

        if(primo == 1){
            np++;
        }
        else{
            nnp++;
        }

        i++;
    }

    printf("La cantidad de numeros primos es: %i\n", np);
    printf("La cantidad de numeros no primos es: %i\n", nnp);

    return 0;
}