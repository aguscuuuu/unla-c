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

int main(){

    FILE *f = fopen("numeros.dat", "rb");
    if(f == NULL){
        printf("No se pudo abrir el archivo\n");
        return 1;
    }
    fseek(f, 0, SEEK_END);
    long cantBytes = ftell(f);
    rewind(f);
    int cantDatos = cantBytes / sizeof(int);
    printf("El archivo tiene %d datos\n", cantDatos);

    int *vector = obtenerMemoria(sizeof(int) * cantDatos);

    int datosLeidos = fread(vector, sizeof(int), cantDatos, f);

    fclose(f);

    for(int i=0; i<datosLeidos; i++){
        printf("%d ", vector[i]);
    }

    free(vector);


    return 0;
}
