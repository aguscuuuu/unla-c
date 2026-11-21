#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define CANT 10

struct Usuario{
    int dni;
    char nombre[20];
    char contrasenia[20];
};

void cargarUsuarios(struct Usuario usuarios[], int cant){
    for (int i=0; i<cant; i++){
        printf("\nCARGUE LOS DATOS DEL USUARIO: %d\n\n", i+1);
        printf("NOMBRE: ");
        scanf(" %s", usuarios[i].nombre);
        printf("DNI: ");
        scanf("%d", &usuarios[i].dni);
        printf("CONTRASENIA: ");
        scanf(" %s", usuarios[i].contrasenia);
    }
}

void mostrarUsuarios(struct Usuario usuarios[], int cant){
    for(int i=0; i<cant; i++){
        printf("\nDNI: %d \nNOMBRE: %s \nCONTRASENIA: %s\n", usuarios[i].dni, usuarios[i].nombre, usuarios[i].contrasenia);
    }
}

// método de burbuja con strcmp
void ordenarUsuarios(struct Usuario usuarios[], int cant){
    struct Usuario aux;
    for(int j=0; j<cant-1; j++){
        for(int i=0; i<cant-1; i++){
            if(strcmp(usuarios[i].nombre, usuarios[i+1].nombre) > 0){
                aux = usuarios[i];
                usuarios[i] = usuarios[i+1];
                usuarios[i+1] = aux;
            }
        }
    }
}

int contarVocales(char cadena[]){
    int i = 0;
    int contador = 0;
    while(cadena[i] != '\0'){
        if(cadena[i] == 'a' || cadena[i] == 'e' || cadena[i] == 'i' || cadena[i] == 'o' || cadena[i] == 'u' ){
            contador++;
        }
        i++;
    }
    return contador;
}
int usuariosConContraIncorrecta(struct Usuario usuarios[], int cant){
    int contador = 0;
    for(int i=0; i<cant; i++){
        if((contarVocales(usuarios[i].contrasenia)) > 2){
            contador++;
        }
    }
    return contador;
}

int main(){

    // ya cargado (para probar)
//    struct Usuario usuarios[CANT] = {
//        {38456712, "Lucia", "trb4512"},
//        {28734512, "Federico", "sol2024"},
//        {40123987, "Bruno", "gato99"},
//        {45678123, "Ana", "murcielago"},
//        {37890456, "Tomas", "perro77"},
//        {43219876, "Valentina", "mariposa"},
//        {31234567, "Diego", "x7k9p2"},
//        {44561239, "Sofia", "banana12"},
//        {35678901, "Martin", "lunes"},
//        {29876543, "Carla", "aeiou"}
//    };

    struct Usuario usuarios[CANT];

    cargarUsuarios(usuarios, CANT);
    printf("\nUSUARIOS DESORDENADOS\n");
    mostrarUsuarios(usuarios, CANT);
    printf("\nUSUARIOS ORDENADOS POR NOMBRE\n");
    ordenarUsuarios(usuarios, CANT);
    mostrarUsuarios(usuarios, CANT);
    printf("\nCANTIDAD DE USUARIOS CON CONTRASENIA INCORRECTA\n\n%d\n", usuariosConContraIncorrecta(usuarios, CANT));

    return 0;
}
