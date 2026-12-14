#include <stdio.h>
#include <stdlib.h>

int main(){

    int opcion;

    do{
        printf("Elige una opcion\n");
        printf("1) Cargar datos\n");
        printf("2) Buscar datos\n");
        printf("3) Imprimir datos\n");
        printf("0) Finalizar programa\n");
        scanf("%d", &opcion);
        system('cls');
    }while(opcion != 0);




    return 0;
}
