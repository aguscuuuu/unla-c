#include <stdio.h>
#include <stdlib.h>

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

int main(){

    FILE *f = fopen("productos.txt", "r");
    corroborarSiAbrioArchivo(f);

    char nombre[40];
    int precio;
    int total = 0;

    while(fscanf(f," %[^;];%d", nombre, &precio) == 2){
        printf("%s: $%d\n", nombre, precio);
        total = total + precio;
    }
    printf("Total: $%d\n", total);
    fclose(f);

    return 0;
}
