#include <stdio.h>
#include <stdlib.h>

int main(){

    for(int i=1; i<=5; i++){
        for(int j=5; j>=i; j--){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
/*
    FILA I      ESTRELLAS
    1           5
    2           4
    3           3
    4           2
    5           1

    RELACION: uno sube el otro baja
*/
