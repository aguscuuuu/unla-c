#include <stdlib.h>
#include <stdio.h>
#define LONGITUD 6

void mostrarVector(int vec[], int longitud){
    for(int i=0; i<longitud; i++){
        printf("%d ", vec[i]);
    }
}

int busquedaBinaria(int vector[], int longitud, int buscado){
    int inicio = 0, fin = longitud-1, medio;
    while(inicio <= fin){
        medio = (inicio+fin) / 2;
        if(vector[medio] == buscado){
            return medio;
        }else if(vector[medio] < buscado){
            inicio = medio + 1;
        }else{
            fin = medio - 1;
        }
    }
    return -1;
}

int main(){

    int vec[LONGITUD]={14, 24, 35, 41, 59, 63};
    int numBuscado;

    printf("\nVECTOR: \n");
    mostrarVector(vec, LONGITUD);

    printf("\n\nNUMERO BUSCADO: ");
    scanf("%d", &numBuscado);

    int posicion = busquedaBinaria(vec, LONGITUD, numBuscado);

    if(posicion != -1){
        printf("\nNUMERO %d ENCONTRADO EN LA POSICION %d\n", numBuscado, posicion);
    }else{
        printf("\nNUMERO NO ENCONTRADO\n");
    }

    return 0;
}
