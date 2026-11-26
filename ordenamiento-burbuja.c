#include <stdlib.h>
#include <stdio.h>

void mostrarVector(int v[], int n){
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", v[i]);
    printf("\n");
}

int main(){

    int v[] = {5, 3, 8, 1, 4, 28, 43, 659, 23};
    int n = 9;

    printf("ANTES:   ");
    mostrarVector(v, n);



    printf("DESPUES: ");
    mostrarVector(v, n);

    return 0;
}

