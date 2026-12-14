#include <stdio.h>
#include <stdlib.h>

int main(){

    for(int i=1; i<=5; i++){
        for(int j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

/*
    FILAS I     ESTRELLAS
    1           1
    2           2
    3           3
    4           4
    5           5

    RELACION: misma cantidad de estrellas que numero de fila
*/
