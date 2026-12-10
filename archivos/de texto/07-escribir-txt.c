#include <stdio.h>
#include <stdlib.h>

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

int main(){

    int vector[5] = {20,30,40,50,60};

    FILE *f = fopen("numeros.txt", "w");
    corroborarSiAbrioArchivo(f);

    for(int i=0; i<5; i++){
        fprintf(f, "%d\n", vector[i]);
    }

    fclose(f);

    return 0;
}
