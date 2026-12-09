#include <stdio.h>
#include <stdlib.h>

void *obtenerMemoria(size_t tamanio){
    void *bloque = malloc(tamanio);
    if(bloque == NULL){
        printf("No se pudo obtener memoria\n");
        exit(1);
    }
    return bloque;
}

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

int contarDatosArchivo(FILE *f, size_t tamanioDato){
    fseek(f, 0, SEEK_END);
    long cantBytes = ftell(f);
    rewind(f);
    return cantBytes / tamanioDato;
}

int main(){

    FILE *f = fopen("numeros.dat", "rb");
    corroborarSiAbrioArchivo(f);
    int cantElementos = contarDatosArchivo(f, sizeof(int));
    printf("El archivo tiene %d elementos", cantElementos);

    return 0;
}
