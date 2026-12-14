#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Persona{
    int dni;
    char nombre[30];
    int sueldo;
} Persona;

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo");
        exit(1);
    }
}

int contarLineasTxt(char *nombre){
    FILE *f = fopen(nombre, "r");
    corroborarSiAbrioArchivo(f);
    int c, contador=0, ultimo='\n';
    while((c = fgetc(f)) != EOF){
        if(c == '\n'){
            contador++;
        }
        ultimo = c;
    }
    fclose(f);
    if(ultimo != '\n'){
        contador++;
    }
    return contador;
}

void cargarDatos(){
    Persona p;
    int i = 0;
    FILE *f = fopen("personas.txt", "w");
    corroborarSiAbrioArchivo(f);
    printf("----Persona %d----\n", i+1);
    printf("DNI: ");
    scanf("%d", &p.dni);
    while(p.dni != 0){
        printf("Nombre: ");
        scanf(" %s", p.nombre);
        printf("Sueldo: ");
        scanf("%d", &p.sueldo);
        fprintf(f, "%s+%d+%d\n", p.nombre, p.dni, p.sueldo);
        i++;
        printf("----Persona %d----\n", i+1);
        printf("DNI: ");
        scanf("%d", &p.dni);
    }
    fclose(f);
}

void borrarDatos(){
    FILE *f = fopen("personas.txt", "w");
    corroborarSiAbrioArchivo(f);
    fclose(f);
}

int leerDatos(Persona personas[]){
    FILE *f = fopen("personas.txt", "r");
    if(f==NULL){
        printf("El archivo no tiene datos\n");
        return 0;
    }
    int cantLineas = contarLineasTxt("personas.txt");
    for(int i=0; i<cantLineas; i++){
        fscanf(f, " %[^+]+%d+%d", personas[i].nombre, &personas[i].dni, &personas[i].sueldo);
    }
    fclose(f);
    return cantLineas;
}

void mostrarDatos(Persona personas[], int cantidad){
    int sumaSueldos = 0;
    for(int i=0; i<cantidad; i++){
        printf("----Persona %d----\n", i+1);
        printf("Nombre: %s\n", personas[i].nombre);
        printf("DNI: %d\n", personas[i].dni);
        printf("Sueldo: %d\n", personas[i].sueldo);
        sumaSueldos = sumaSueldos + personas[i].sueldo;
    }
    printf("\nSuma de sueldos: %d\n", sumaSueldos);
}

void ordenarNombre(Persona personas[], int cantidad){
    for(int i=1; i<cantidad; i++){
        Persona personaActual = personas[i];
        int j = i-1;
        while(j >= 0 && (strcmp(personas[j].nombre, personaActual.nombre) > 0)){
            personas[j+1] = personas[j];
            j--;
        }
        personas[j+1] = personaActual;
    }
}

void ordenarDNI(Persona personas[], int cantidad){
    for(int i=1; i<cantidad; i++){
        Persona personaActual = personas[i];
        int j = i-1;
        while(j >= 0 && personas[j].dni > personaActual.dni){
            personas[j+1] = personas[j];
            j--;
        }
        personas[j+1] = personaActual;
    }
}

void reescribirArchivo(Persona personas[], int cantidad){
    FILE *f = fopen("personas.txt", "w");
    corroborarSiAbrioArchivo(f);
    for(int i=0; i<cantidad; i++){
        fprintf(f, "%s+%d+%d\n", personas[i].nombre, personas[i].dni, personas[i].sueldo);
    }
    fclose(f);
}

int main(){

    int opcion, cantLeidos;
    Persona personas[100];

    do{
        printf("Elige una opcion\n");
        printf("1) Borrar datos\n");
        printf("2) Cargar datos\n");
        printf("3) Ordenar por nombre\n");
        printf("4) Ordenar por DNI\n");
        printf("5) Mostrar datos\n");
        printf("0) Finalizar programa\n");
        scanf("%d", &opcion);

        switch(opcion){
            case 1:
                printf("\n");
                borrarDatos();
                printf("\n");
            break;
            case 2:
                printf("\n");
                cargarDatos();
                printf("\n");
            break;
            case 3:
                cantLeidos = leerDatos(personas);
                ordenarNombre(personas, cantLeidos);
                reescribirArchivo(personas, cantLeidos);
            break;
            case 4:
                cantLeidos = leerDatos(personas);
                ordenarDNI(personas, cantLeidos);
                reescribirArchivo(personas, cantLeidos);
            break;
            case 5:
                printf("\n");
                cantLeidos = leerDatos(personas);
                mostrarDatos(personas, cantLeidos);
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
