#include <stdio.h>
#include <stdlib.h>

int main(){

    FILE *f = fopen("numeros.dat", "rb");
    int x, contador=0;

    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        return 1;
    }

    while(fread(&x, sizeof(int), 1, f) != 0){
        printf("%d ", x);
        contador++;
    }
    fclose(f);

    printf("\nSe leyeron %d datos\n", contador);

    return 0;
}
