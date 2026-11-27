#include <stdlib.h>
#include <stdio.h>

void imprimirTriangulo(int tamanio, char caracter){
    int i, j;
    while(tamanio == 0){
        printf("ERROR\n");
        printf("INGRESE UN TAMANIO QUE NO SEA CERO: ");
        scanf("%d", &tamanio);
    }
    if(tamanio>0){
         for(i=0; i<tamanio; i++){
            for(j=0; j<tamanio-i; j++){
                printf("%c", caracter);
            }
            printf("\n");
        }
    }else{
        for(i=tamanio; i<0; i++){
            for(j=0; j<i-tamanio+1; j++){
                printf("%c", caracter);
            }
            printf("\n");
        }
    }
}

int main(){

    int tamanio = 0;
    char caracter = '*';

    imprimirTriangulo(tamanio, caracter);

    return 0;
}
