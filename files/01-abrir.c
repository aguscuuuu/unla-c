#include <stdio.h>
#include <stdlib.h>

int main(){

    FILE *f;
    f = fopen("inexistente.txt", "r");
    if(f == NULL){
        printf("No se pudo abrir el archivo\n");
    }else{
        printf("Se pudo abrir el archivo\n");
        fclose(f);
    }

    f = fopen("creado.txt", "w");
    if(f == NULL){
        printf("No se pudo abrir el archivo\n");
    }else{
        printf("Se pudo abrir el archivo\n");
        fclose(f);
    }

    return 0;
}
