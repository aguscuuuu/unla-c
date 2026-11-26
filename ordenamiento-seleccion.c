#include <stdlib.h>
#include <stdio.h>

void mostrarVector(int v[], int n){
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", v[i]);
    printf("\n");
}

void ordenarSeleccion(int vector[], int longitud){
    for(int i=0; i<longitud-1; i++){
        int posMenor = i, aux;
        for(int j=i+1; j<longitud; j++){
            if(vector[j] < vector[posMenor]){
                posMenor = j;
            }
        }
        aux = vector[i];
        vector[i] = vector[posMenor];
        vector[posMenor] = aux;
    }
}

int main(){

    int v[] = {5, 3, 8, 1, 4};
    int n = 5;

    printf("ANTES:   ");
    mostrarVector(v, n);

    ordenarSeleccion(v, n);

    printf("DESPUES: ");
    mostrarVector(v, n);

    return 0;
}

