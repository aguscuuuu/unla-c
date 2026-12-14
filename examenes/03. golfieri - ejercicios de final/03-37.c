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
        scanf(" %s", personas[i].nombre);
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

int busquedaBinaria(Persona personas[], int cantidad, int dniBuscado){
    int inicio=0, fin=cantidad-1, medio;
    while(inicio<=fin){
        medio = (inicio + fin) / 2;
        if(personas[medio].dni == dniBuscado){
            return medio;
        }else if(personas[medio].dni < dniBuscado){
            inicio = medio + 1;
        }else{
            fin = medio - 1;
        }
    }
    return -1;
}

void ordenarInsercion(Persona personas[], int cantidad){
    for(int i=1; i<cantidad; i++){
        Persona personaActual = personas[i];
        int j = i - 1;
        while(j >= 0 && personas[j].dni > personaActual.dni){
            personas[j+1] = personas[j];
            j--;
        }
        personas[j+1] = personaActual;
    }
}

int main(){

    int opcion, dniBuscado, cantidad=5, posicion;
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
                ordenarInsercion(personas, cantidad);
                printf("\n");
                break;
            case 2:
                printf("\nIngrese un DNI: ");
                scanf("%d", &dniBuscado);
                posicion = busquedaBinaria(personas, cantidad, dniBuscado);
                if(posicion != -1){
                    printf("%d pertenece a %s\n\n", dniBuscado, personas[posicion].nombre);
                }else{
                    printf("%d no es de nadie\n\n", dniBuscado);
                }
                break;
            case 3:
                printf("\n");
                mostrarDatos(personas, cantidad);
                printf("\n");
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
