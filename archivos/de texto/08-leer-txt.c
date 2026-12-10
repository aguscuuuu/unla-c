#include <stdio.h>
#include <stdlib.h>

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

int main(){

    FILE *f = fopen("numeros.txt", "r");
    corroborarSiAbrioArchivo(f);

    int numero, cantidad=0;

    while(fscanf(f, "%d", &numero) == 1){
        printf("%d ", numero);
        cantidad++;
    }
    fclose(f);
    printf("\nSe leyeron %d datos\n", cantidad);

    return 0;
}
