#include <stdlib.h>
#include <stdio.h>

void mostrarVector(int v[], int n){
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", v[i]);
    printf("\n");
}

void ordenarBurbuja(int vector[], int longitud){
    int aux;
    for(int i=0; i<longitud-1; i++){
        for(int j=0; j<longitud-1-i; j++){
            if(vector[j] > vector[j+1]){
                aux = vector[j+1];
                vector[j+1] = vector[j];
                vector[j] = aux;
            }
        }
    }
}

int main(){

    int v[] = {5, 3, 8, 1, 4, 28, 43, 659, 23};
    int n = 9;

    printf("ANTES:   ");
    mostrarVector(v, n);

    ordenarBurbuja(v, n);

    printf("DESPUES: ");
    mostrarVector(v, n);

    return 0;
}

