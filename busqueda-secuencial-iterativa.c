#include <stdlib.h>
#include <stdio.h>
#define LONGITUD 6

void mostrarVector(int vec[], int longitud){
    for(int i=0; i<longitud; i++){
        printf("%d ", vec[i]);
    }
}

int busquedaSecuencial(int vector[], int longitud, int buscado){
    for(int i=0; i<longitud; i++){
        if(vector[i] == buscado){
            return i;
        }
    }
    return -1;
}

int main(){

    int vec[LONGITUD]={32, 14, 75, 43, 66, 97};
    int numBuscado;

    printf("\nVECTOR: \n");
    mostrarVector(vec, LONGITUD);

    printf("\n\nNUMERO BUSCADO: ");
    scanf("%d", &numBuscado);

    int posicion = busquedaSecuencial(vec, LONGITUD, numBuscado);

    if(posicion != -1){
        printf("\nNUMERO %d ENCONTRADO EN LA POSICION %d\n", numBuscado, posicion);
    }else{
        printf("\nNUMERO NO ENCONTRADO\n");
    }

    return 0;
}
