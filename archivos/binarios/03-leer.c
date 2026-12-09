#include <stdio.h>
#include <stdlib.h>

int main(){

    int vector[10];
    int leidos;

    FILE *f = fopen("numeros.dat", "rb");
    if(f==NULL){
        printf("Error al abrir el archivo");
        return 1;
    }
    leidos = fread(vector, sizeof(int), 10, f); // solo leerá la cantidad que hay en el archivo

    fclose(f);

    printf("fread leyo %d datos:\n", leidos);

    for(int i=0; i<leidos; i++){
        printf("%d ", vector[i]);
    }

    return 0;
}
