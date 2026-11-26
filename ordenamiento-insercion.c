#include <stdlib.h>
#include <stdio.h>

void mostrarVector(int v[], int n){
    for(int i = 0; i < n; i++){
        printf("[%d] = %d \n", i, v[i]);
    }
    printf("\n");
}

void ordenarInsercion(int vector[], int longitud){

    for(int i=1; i<longitud; i++){

        int valorActual = vector[i];
        int j = i-1;

        while(j >= 0 && vector[j] > valorActual){
            vector[j+1] = vector[j];
            j--;
        }

        vector[j+1] = valorActual;
    }
}

int main(){

    int v[] = {5, 3, 8, 1, 4, 28, 43, 659, 23};
    int n = 9;

    printf("ANTES:\n");
    mostrarVector(v, n);

    ordenarInsercion(v, n);

    printf("DESPUES:\n");
    mostrarVector(v, n);

    return 0;
}

