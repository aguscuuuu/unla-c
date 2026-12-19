#include <stdio.h>
#include <stdlib.h>
#define CANT 10

typedef struct Fecha{
    int dia;
    int mes;
    int anio;
} Fecha;

typedef struct Usuario{
    char nombre[21];
    int dni;
    char contrasenia[21];
    Fecha nacimiento;
} Usuario;

void cargarUsuarios(Usuario usuarios[]){
    for(int i=0; i<CANT; i++){
        printf("----Usuario %d----\n", i+1);
        printf("Nombre: ");
        scanf("%s", usuarios[i].nombre);
        printf("DNI: ");
        scanf("%d", &usuarios[i].dni);
        printf("Contrasenia: ");
        scanf("%s", usuarios[i].contrasenia);
        printf("Fecha de nacimiento:\n");
        printf("Anio: ");
        scanf("%d", &usuarios[i].nacimiento.anio);
        printf("Mes: ");
        scanf("%d", &usuarios[i].nacimiento.mes);
        printf("Dia: ");
        scanf("%d", &usuarios[i].nacimiento.dia);
    }
}

void ordenarUsuarios(Usuario usuarios[]){
    Usuario aux;
    for(int i=0; i<CANT-1; i++){
        for(int j=0; j<CANT-1-i; j++){
            if(usuarios[j].nacimiento.anio > usuarios[j+1].nacimiento.anio){
                aux = usuarios[j+1];
                usuarios[j+1] = usuarios[j];
                usuarios[j] = aux;
            }
        }
    }
}

void mostrarUsuarios(Usuario usuarios[]){
    for(int i=0; i<CANT; i++){
        printf("----Usuario %d----\n", i+1);
        printf("Nombre: %s\n", usuarios[i].nombre);
        printf("DNI: %d\n", usuarios[i].dni);
        printf("Contrasenia: %s\n", usuarios[i].contrasenia);
        printf("Fecha de nacimiento: %02d/%02d/%d\n", usuarios[i].nacimiento.dia, usuarios[i].nacimiento.mes, usuarios[i].nacimiento.anio);
    }
}

int calcularUsuariosAnioBisiesto(Usuario usuarios[]){
    int cantidad=0;
    for(int i=0; i<CANT; i++){
        if((usuarios[i].nacimiento.anio % 4 == 0 && usuarios[i].nacimiento.anio % 100 != 0) || usuarios[i].nacimiento.anio % 400 == 0){
            cantidad++;
        }
    }
    return cantidad;
}

int main(){

    Usuario usuarios[CANT];

    cargarUsuarios(usuarios);
    printf("\nUsuarios:\n\n");
    mostrarUsuarios(usuarios);
    ordenarUsuarios(usuarios);
    printf("\nUsuarios ordenados por anio de nacimiento:\n\n");
    mostrarUsuarios(usuarios);
    printf("\nUsuarios nacidos en un anio bisiesto: %d\n", calcularUsuariosAnioBisiesto(usuarios));

    return 0;
}
