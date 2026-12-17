#include <stdio.h>
#include <stdlib.h>

typedef struct Persona{
    int dni;
    char nombre[20];
} Persona;

void cargarDatos(Persona personas[], int cantidad){
    for(int i=0; i<cantidad; i++){
        printf("----Persona %d----\n", i+1);
        printf("Nombre: ");
        scanf("%s", personas[i].nombre);
        printf("DNI: ");
        scanf("%d", &personas[i].dni);
    }
}

void mostrarDatos(Persona personas[], int cantidad){
    for(int i=0; i<cantidad; i++){
        printf("----Persona %d----\n", i+1);
        printf("Nombre: %s\n", personas[i].nombre);
        printf("DNI: %d\n", personas[i].dni);
    }
}

int busquedaSecuencial(Persona personas[], int cantidad, int dniBuscado){
    for(int i=0; i<cantidad; i++){
        if(personas[i].dni == dniBuscado){
            return i;
        }
    }
    return -1;
}

int main(){

    int opcion, dniBuscado, cantidad=5, posicion, carga=0;
    Persona personas[cantidad];

    do{
        printf("Elige una opcion\n");
        printf("1) Cargar datos\n");
        printf("2) Buscar datos\n");
        printf("3) Imprimir datos\n");
        printf("0) Finalizar programa\n\n---> ");
        scanf("%d", &opcion);

        switch(opcion){
            case 1:
                printf("\n");
                cargarDatos(personas, cantidad);
                carga = 1;
                printf("\n");
                break;
            case 2:
                printf("\nIngrese un DNI: ");
                scanf("%d", &dniBuscado);
                posicion = busquedaSecuencial(personas, cantidad, dniBuscado);
                if(posicion != -1){
                    printf("%d pertenece a %s\n\n", dniBuscado, personas[posicion].nombre);
                }else{
                    printf("%d no es de nadie\n\n", dniBuscado);
                }
                break;
            case 3:
                if(carga == 0){
                    printf("\nNo hay datos cargados\n\n");
                }else{
                    printf("\n");
                    mostrarDatos(personas, cantidad);
                    printf("\n");
                }
                break;
            case 0:
                printf("\nPrograma finalizado\n");
                break;
            default:
                printf("\nIngrese una opcion valida\n\n");
                break;
        }
    }while(opcion != 0);

    return 0;
}
