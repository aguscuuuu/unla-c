#include <stdio.h>
#include <stdlib.h>

int main(){

    int array[5];
    int escritos;

    for(int i=0; i<5; i++){
        printf("Array[%d] = ", i);
        scanf("%d", &array[i]);
    }

    FILE *f = fopen("numeros.dat", "wb");
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        return 1;
    }

    escritos = fwrite(array, sizeof(int), 5, f);
    printf("fwrite escribio %d datos", escritos);

    fclose(f);

    return 0;
}
