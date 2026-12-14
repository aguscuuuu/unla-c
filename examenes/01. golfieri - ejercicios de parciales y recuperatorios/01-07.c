#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define TAM 20

typedef struct Presidente{
    char nombre[40];
    char provinciaNacimiento[40];
    char *partidoPolitico;
    int anioMandato;
} Presidente;

void *obtenerMemoria(size_t tamanio){
    void *bloqueMemoria = malloc(tamanio);
    if(bloqueMemoria == NULL){
        printf("\nError al obtener memoria\n");
        exit(1);
    }
    return bloqueMemoria;
}

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("\nError al abrir el archivo\n");
        exit(1);
    }
}

void iniciarPresidentes(Presidente presidentes[], int tamanio){
    for(int i=0; i<tamanio; i++){
        presidentes[i].partidoPolitico = obtenerMemoria(sizeof(char) * 30);
        presidentes[i].anioMandato = 0;
    }
}

void cargarPresidentes(Presidente presidentes[], int tamanio){
    FILE *f = fopen("Presidentes.txt", "r");
    corroborarSiAbrioArchivo(f);
    for(int i=0; i<tamanio && (fscanf(f, " %[^+]+%[^-]-%[^%]%%%d", presidentes[i].nombre, presidentes[i].provinciaNacimiento, presidentes[i].partidoPolitico, &presidentes[i].anioMandato) == 4); i++){
    }
    fclose(f);
}

void mostrarPresidente(Presidente presidente){
    printf("-------PRESIDENTE-------\n");
    printf("NOMBRE: --------> %s\n", presidente.nombre);
    printf("PROVINCIA: -----> %s\n", presidente.provinciaNacimiento);
    printf("PARTIDO: -------> %s\n", presidente.partidoPolitico);
    printf("ASUMIO: --------> %d\n", presidente.anioMandato);
}

void mostrarPresidentes(Presidente presidentes[], int tamanio){
    int i = 0;
    while(tamanio > i && presidentes[i].anioMandato != 0){
        mostrarPresidente(presidentes[i]);
        i++;
    }
}

int buscarPresidentePorAnio(Presidente presidentes[], int tamanio, int anio){
    int i = 0;
    while(i < tamanio && presidentes[i].anioMandato != 0){
        if(presidentes[i].anioMandato == anio){
            return i;
        }
        i++;
    }
    return -1;
}

void setPartido(Presidente presidente, char *partido){
    strcpy(presidente.partidoPolitico, partido);
}

int main()
{
    printf("Final - Cuenca Agustin - 45498239\n\n");
    //creo un array de como mucho 20 presidentes
    Presidente presidentes[TAM];
    //cargo los presidentes vacíos
    iniciarPresidentes(presidentes, TAM);
    //carga en el array los presidentes del txt
    cargarPresidentes(presidentes, TAM);
    //muestra los presidentes cargados del txt
    mostrarPresidentes(presidentes, TAM);
    int buscoPresidente = buscarPresidentePorAnio(presidentes, TAM, 1999);
    //modifico el partido del presidente del año buscado
    setPartido(presidentes[buscoPresidente], "Partido Radical // Alianza");
    printf("\n-----PRESIDENTE MODIFICADO-----\n\n");
    mostrarPresidente(presidentes[buscoPresidente]);
    return 0;
}
