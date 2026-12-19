#include <stdlib.h>
#include <stdio.h>
#define CANT 5

typedef struct Jugador{
    int dni;
    char nombre[20];
    int cantGoles;
} Jugador;

void cargarDatos(Jugador jugadores[], int cantidad){
    for(int i=0; i<cantidad; i++){
        printf("----Jugador %d----\n", i+1);
        printf("Nombre: ");
        scanf("%20s", jugadores[i].nombre);
        printf("DNI: ");
        scanf("%d", &jugadores[i].dni);
        printf("Cantidad de goles: ");
        scanf("%d", &jugadores[i].cantGoles);
    }
}

void ordenarPorGoles(Jugador jugadores[], int cantidad){
    Jugador aux;
    for(int i=0; i<cantidad-1; i++){
        for(int j=0; j<cantidad-1-i; j++){
            if(jugadores[j].cantGoles < jugadores[j+1].cantGoles){
                aux = jugadores[j+1];
                jugadores[j+1] = jugadores[j];
                jugadores[j] = aux;
            }
        }
    }
}

void mostrarDatos(Jugador jugadores[], int cantidad){
    for(int i=0; i<cantidad; i++){
        printf("----Jugador %d----\n", i+1);
        printf("Nombre: %s\n", jugadores[i].nombre);
        printf("DNI: %d\n", jugadores[i].dni);
        printf("Cantidad de goles: %d\n", jugadores[i].cantGoles);
    }
}

int main(){

    int opcion;
    Jugador jugadores[CANT];

    do{
        printf("Menu: \n");
        printf("1) Cargar datos\n");
        printf("2) Imprimir\n");
        printf("0) Finalizar programa\n--> ");
        scanf("%d", &opcion);
        switch(opcion){
            case 1:
                printf("\n");
                cargarDatos(jugadores, CANT);
                printf("\n");
            break;
            case 2:
                printf("\n");
                ordenarPorGoles(jugadores, CANT);
                mostrarDatos(jugadores, CANT);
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
