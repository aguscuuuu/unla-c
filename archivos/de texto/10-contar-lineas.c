#include <stdio.h>
#include <stdlib.h>

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

int contarLineas(char *nombre){
    FILE *f = fopen(nombre, "r");
    corroborarSiAbrioArchivo(f);
    int c, contador=0, ultimo='\n';
    while((c = fgetc(f)) != EOF){
        if(c == '\n'){
            contador++;
        }
        ultimo = c;
    }
    fclose(f);
    if(ultimo != '\n'){
        contador++;
    }
    return contador;
}

int main(){

    printf("El archivo tiene %d lineas\n", contarLineas("productos.txt"));

    return 0;
}
