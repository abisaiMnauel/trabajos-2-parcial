
#include <stdio.h>

int main(void){
    int np;
    float e, c = 0, prom;

    printf("Introduce el numero de personas: ");
    scanf("%i", &np);

    for(int i = 0; i < np; i++){
        printf("Introduce la estatura de la persona %i: ", i + 1);
        scanf("%f", &e);

        if(e > 0){
            c = c + e;
        }
    }

    prom = c / np;

    printf("El promedio de la estatura es: %.3f", prom);

    return 0;
}