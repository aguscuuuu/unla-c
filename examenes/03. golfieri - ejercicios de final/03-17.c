#include <stdio.h>
#include <stdlib.h>
#define CANT 8

int main(){

    int vector[CANT];
    int cantPares=0;

    printf("Cargue el vector\n");
    for(int i=0; i<CANT; i++){
        printf("--> [%d] = ", i+1);
        scanf("%d", &vector[i]);
        if((vector[i] % 2) == 0){
            printf("%d ES PAR\n", vector[i]);
            cantPares++;
        }else{
            printf("%d ES IMPAR\n", vector[i]);
        }
    }
    printf("\nCantidad de pares: %d\nCantidad de impares: %d\n\n", cantPares, CANT-cantPares);

    return 0;
}
