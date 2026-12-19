#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Fecha{
    int anio;
    int mes;
    int dia;
} Fecha;

typedef struct Vehiculo{
    int modelo;
    char patente[10];
} Vehiculo;

typedef struct Persona{
    char nombre[15];
    char apellido[21];
    int dni;
    Vehiculo vehiculo;
    Fecha nacimiento;
} Persona;

typedef enum { DECIDIR=1, CARGAR, VER, ORDENAR, BUSCAR } Opcion;

int preguntarCuantasPersonas(){
    printf("\n");
    int cantidad;
    printf("Personas a cargar: ");
    scanf("%d", &cantidad);
    printf("\n");
    return cantidad;
}

void cargarPersonas(Persona personas[], int cantidad){
    printf("\n");
    for(int i=0; i<cantidad; i++){
        printf("----Persona %d----\n", i+1);
        printf("Nombre: ");
        scanf("%s", personas[i].nombre);
        printf("Apellido: ");
        scanf("%s", personas[i].apellido);
        printf("DNI: ");
        scanf("%d", &personas[i].dni);
        printf("Fecha de nacimiento:\n");
        printf("\tDia: ");
        scanf("%d", &personas[i].nacimiento.dia);
        printf("\tMes: ");
        scanf("%d", &personas[i].nacimiento.mes);
        printf("\tAnio: ");
        scanf("%d", &personas[i].nacimiento.anio);
        printf("Vehiculo:\n");
        printf("\tModelo: ");
        scanf("%d", &personas[i].vehiculo.modelo);
        printf("\tPatente: ");
        scanf("%s", personas[i].vehiculo.patente);
    }
    printf("\n");
}

void verPersonas(Persona personas[], int cantidad){
    printf("\n");
    for(int i=0; i<cantidad; i++){
        printf("----Persona %d----\n", i+1);
        printf("Nombre: %s\n", personas[i].nombre);
        printf("Apellido: %s\n", personas[i].apellido);
        printf("DNI: %d\n", personas[i].dni);
        printf("Fecha de nacimiento: %02d/%02d/%d\n", personas[i].nacimiento.dia, personas[i].nacimiento.mes, personas[i].nacimiento.anio);
        printf("Vehiculo: %d %s\n", personas[i].vehiculo.modelo, personas[i].vehiculo.patente);
    }
    printf("\n");
}

void ordenarPorPatente(Persona personas[], int cantidad){
    Persona aux;
    for(int i=0; i<cantidad-1; i++){
        for(int j=0; j<cantidad-1-i; j++){
            if(strcmp(personas[j].vehiculo.patente, personas[j+1].vehiculo.patente) > 0){
                aux = personas[j+1];
                personas[j+1] = personas[j];
                personas[j] = aux;
            }
        }
    }
}

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("Error al abrir el archivo\n");
        exit(1);
    }
}

void guardarEnArchivo(Persona personas[], int cantidad){
    FILE *f = fopen("personas3.txt", "w");
    corroborarSiAbrioArchivo(f);
    for(int i=0; i<cantidad; i++){
        fprintf(f, "%s-%s+%d+%d-%d-%d+%d-%s\n",
                personas[i].nombre,
                personas[i].apellido,
                personas[i].dni,
                personas[i].nacimiento.dia,
                personas[i].nacimiento.mes,
                personas[i].nacimiento.anio,
                personas[i].vehiculo.modelo,
                personas[i].vehiculo.patente);
    }
    fclose(f);
}

void ordenarPorDNI(Persona personas[], int cantidad){
    Persona aux;
    for(int i=0; i<cantidad-1; i++){
        for(int j=0; j<cantidad-1-i; j++){
            if(personas[j].dni > personas[j+1].dni){
                aux = personas[j+1];
                personas[j+1] = personas[j];
                personas[j] = aux;
            }
        }
    }
}

int busquedaBinariaDNI(Persona personas[], int cantidad, int busco){
    int inicio=0, fin=cantidad-1, medio;
    while(fin>=inicio){
        medio = (inicio + fin) / 2;
        if(personas[medio].dni == busco){
            return medio;
        }else if(personas[medio].dni < busco){
            inicio = medio + 1;
        }else{
            fin = medio - 1;
        }
    }
    return -1;
}

int main(){

    int opcion, cantidad=0, dniBuscado, posicion;
    Persona personas[100];

    do{
        printf("Menu:\n");
        printf("1) Decidir cuantas personas cargar\n");
        printf("2) Cargar las personas\n");
        printf("3) Ver las personas\n");
        printf("4) Ordenar las personas por patente del vehiculo\n");
        printf("5) Buscar persona por DNI\n\n---> ");
        scanf("%d", &opcion);
        switch(opcion){
            case DECIDIR:
                cantidad = preguntarCuantasPersonas();
            break;
            case CARGAR:
                cargarPersonas(personas, cantidad);
                guardarEnArchivo(personas, cantidad);
            break;
            case VER:
                verPersonas(personas, cantidad);
            break;
            case ORDENAR:
                ordenarPorPatente(personas, cantidad);
                guardarEnArchivo(personas, cantidad);
            break;
            case BUSCAR:
                printf("\n");
                printf("DNI: ");
                scanf("%d", &dniBuscado);
                ordenarPorDNI(personas, cantidad);
                posicion = busquedaBinariaDNI(personas, cantidad, dniBuscado);
                if(posicion == -1){
                    printf("\nDNI %d no le pertenece a nadie\n\n", dniBuscado);
                }else{
                    printf("\nDNI %d le pertenece a %s %s\n\n", dniBuscado, personas[posicion].nombre, personas[posicion].apellido);
                }
                printf("\n");
            break;
            default:
                printf("\nIngrese una opcion valida\n\n");
            break;
        }
    }while(1);
}
