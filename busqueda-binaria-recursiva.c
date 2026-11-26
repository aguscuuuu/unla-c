#include <stdlib.h>
#include <stdio.h>
#define LONGITUD 6

void mostrarVector(int vec[], int longitud){
    for(int i=0; i<longitud; i++){
        printf("%d ", vec[i]);
    }
}

int busquedaBinariaRec(int vector[], int pos1, int pos2, int buscado){
    int medio;
    if(pos1 > pos2){
        return -1;
    }else{
        medio = (pos1+pos2) / 2;
        if(vector[medio] == buscado){
            return medio;
        }else if(vector[medio] < buscado){
            return busquedaBinariaRec(vector, medio+1, pos2, buscado);
        }else{
            return busquedaBinariaRec(vector, pos1, medio-1, buscado);
        }
    }
}

int main(){

    int vec[LONGITUD]={14, 24, 35, 41, 59, 63};
    int numBuscado;

    printf("\nVECTOR: \n");
    mostrarVector(vec, LONGITUD);

    printf("\n\nNUMERO BUSCADO: ");
    scanf("%d", &numBuscado);

    int posicion = busquedaBinariaRec(vec, 0, LONGITUD-1, numBuscado);

    if(posicion != -1){
        printf("\nNUMERO %d ENCONTRADO EN LA POSICION %d\n", numBuscado, posicion);
    }else{
        printf("\nNUMERO NO ENCONTRADO\n");
    }

    return 0;
}
