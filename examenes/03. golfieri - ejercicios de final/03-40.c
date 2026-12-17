#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Persona{
    int nroDni;
    char nombre[21];
} Persona;

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

void ordenarPorNombre(Persona p[], int cantidad){
    Persona aux;
    for(int i=0; i<cantidad-1; i++){
        for(int j=0; j<cantidad-1-i; j++){
            if(strcmp(p[j].nombre, p[j+1].nombre) > 0){
                aux = p[j+1];
                p[j+1] = p[j];
                p[j] = aux;
            }
        }
    }
}

int cargarDatos(Persona p[]){
    int i=0, contador=0;
    printf("----Persona %d----\n", i+1);
    printf("DNI: ");
    scanf("%d", &p[i].nroDni);
    if(p[i].nroDni == 0){
        contador++;
    }
    while(i<20 && p[i].nroDni != 0){
        printf("Nombre: ");
        scanf("%s", p[i].nombre);
        i++;
        if(i<20){
            printf("----Persona %d----\n", i+1);
            printf("DNI: ");
            scanf("%d", &p[i].nroDni);
            if(p[i].nroDni == 0){
                contador++;
            }
        }
    }
    if(contador != 0){
        ordenarPorNombre(p, i);
    }
    FILE *f = fopen("personas2.txt", "w");
    corroborarSiAbrioArchivo(f);
    for(int k=0; k<i; k++){
        fprintf(f, "%s+%d\n", p[k].nombre, p[k].nroDni);
    }
    fclose(f);
    return i;
}

void mostrarDatos(Persona p[], int cantidad){
    for(int i=0; i<cantidad; i++){
        printf("----Persona %d----\n", i+1);
        printf("Nombre: %s\n", p[i].nombre);
        printf("DNI: %d\n", p[i].nroDni);
    }
}

void vaciarDatos(char *nombre){
    FILE *f = fopen(nombre, "w");
    corroborarSiAbrioArchivo(f);
    fclose(f);
    printf("\nDatos borrados\n\n");
}

void ordenarPorDNI(Persona p[], int cantidad){
    Persona aux;
    for(int i=0; i<cantidad-1; i++){
        for(int j=0; j<cantidad-1-i; j++){
            if(p[j].nroDni > p[j+1].nroDni){
                aux = p[j+1];
                p[j+1] = p[j];
                p[j] = aux;
            }
        }
    }
}

int main(){

    int opcion, cantidad=0;
    Persona p[20];

    do{
        printf("Menu:\n");
        printf("1) Vaciar archivo\n");
        printf("2) Cargar datos\n");
        printf("3) Mostrar datos ordenados por nombre\n");
        printf("4) Mostrar datos ordenados por DNI\n");
        printf("0) Finalizar programa\n--> ");
        scanf("%d", &opcion);
        switch(opcion){
            case 1:
                vaciarDatos("personas2.txt");
                cantidad = 0;
            break;
            case 2:
                printf("\n");
                cantidad = cargarDatos(p);
                printf("\n");
            break;
            case 3:
                printf("\n");
                ordenarPorNombre(p, cantidad);
                mostrarDatos(p, cantidad);
                printf("\n");
            break;
            case 4:
                printf("\n");
                ordenarPorDNI(p, cantidad);
                mostrarDatos(p, cantidad);
                printf("\n");
            break;
            case 0:
                printf("\nPrograma finalizado\n");
            break;
            default:
                printf("\nIngrese una opcion valida\n");
            break;
        }
    }while(opcion != 0);

    return 0;
}
