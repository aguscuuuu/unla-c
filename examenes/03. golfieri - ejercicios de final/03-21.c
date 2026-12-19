#include <stdio.h>
#define TAM 5
#define LARGO 31

void copiarString(char destino[], char origen[]){
    int i = 0;
    while(origen[i] != '\0'){
        destino[i] = origen[i];
        i++;
    }
    destino[i] = '\0';
}

void cargarEquipos(char equipos[TAM][LARGO]){
    for(int i=0; i<TAM; i++){
        printf("Nombre del equipo %d: ", i+1);
        scanf("%30s", equipos[i]);
    }
}

void cargarPartidos(int partidos[TAM][TAM]){
    int equipo, partido;

    printf("Equipo (1 a %d, 0 para terminar): ", TAM);
    scanf("%d", &equipo);
    while(equipo != 0){
        printf("Partido (1 a %d): ", TAM);
        scanf("%d", &partido);
        if(equipo >= 1 && equipo <= TAM && partido >= 1 && partido <= TAM){
            printf("Goles: ");
            scanf("%d", &partidos[equipo-1][partido-1]);
        } else {
            printf("Equipo o partido invalido.\n");
        }
        printf("Equipo (1 a %d, 0 para terminar): ", TAM);
        scanf("%d", &equipo);
    }
}

void calcularGolesPorEquipo(int partidos[TAM][TAM], int golesPorEquipo[TAM]){
    for(int f=0; f<TAM; f++){
        int suma = 0;
        for(int c=0; c<TAM; c++){
            suma = suma + partidos[f][c];
        }
        golesPorEquipo[f] = suma;
    }
}

void calcularGolesPorPartido(int partidos[TAM][TAM], int golesPorPartido[TAM]){
    for(int c=0; c<TAM; c++){
        int suma = 0;
        for(int f=0; f<TAM; f++){
            suma = suma + partidos[f][c];
        }
        golesPorPartido[c] = suma;
    }
}

int calcularTotalGoles(int golesPorEquipo[TAM]){
    int suma = 0;
    for(int i=0; i<TAM; i++){
        suma = suma + golesPorEquipo[i];
    }
    return suma;
}

float calcularPromedioDeGoles(int totalGoles){
    return (float)totalGoles / (TAM * TAM);
}

void mostrarTabla(char equipos[TAM][LARGO], int partidos[TAM][TAM], int golesPorEquipo[TAM], int golesPorPartido[TAM], int totalGoles){
    printf("\n%-5s%-20s", "Nro.", "Equipo");
    for(int c=0; c<TAM; c++){
        printf("Partido %-3d", c+1);
    }
    printf("Goles por equipo\n");

    for(int f=0; f<TAM; f++){
        printf("%-5d%-20s", f+1, equipos[f]);
        for(int c=0; c<TAM; c++){
            printf("%-11d", partidos[f][c]);
        }
        printf("%d\n", golesPorEquipo[f]);
    }

    printf("%-5s%-20s", "", "Cantidad de goles");
    for(int c=0; c<TAM; c++){
        printf("%-11d", golesPorPartido[c]);
    }
    printf("%d\n", totalGoles);
}

void ordenarGolesPorEquipo(char equipos[TAM][LARGO], int golesPorEquipo[TAM]){
    int auxGoles;
    char auxNombre[LARGO];

    for(int i=0; i<TAM-1; i++){
        for(int j=0; j<TAM-1-i; j++){
            if(golesPorEquipo[j] < golesPorEquipo[j+1]){
                auxGoles = golesPorEquipo[j];
                golesPorEquipo[j] = golesPorEquipo[j+1];
                golesPorEquipo[j+1] = auxGoles;

                copiarString(auxNombre, equipos[j]);
                copiarString(equipos[j], equipos[j+1]);
                copiarString(equipos[j+1], auxNombre);
            }
        }
    }
}

void mostrarResumen(char equipos[TAM][LARGO], int golesPorEquipo[TAM]){
    printf("\nResumen de goles por equipo (de mas a menos):\n");
    for(int i=0; i<TAM; i++){
        printf("%-20s%d\n", equipos[i], golesPorEquipo[i]);
    }
}

int main(){
    char equipos[TAM][LARGO];
    int partidos[TAM][TAM] = {0};
    int golesPorEquipo[TAM];
    int golesPorPartido[TAM];
    int totalGoles;

    cargarEquipos(equipos);
    cargarPartidos(partidos);

    calcularGolesPorEquipo(partidos, golesPorEquipo);
    calcularGolesPorPartido(partidos, golesPorPartido);
    totalGoles = calcularTotalGoles(golesPorEquipo);

    mostrarTabla(equipos, partidos, golesPorEquipo, golesPorPartido, totalGoles);

    ordenarGolesPorEquipo(equipos, golesPorEquipo);
    mostrarResumen(equipos, golesPorEquipo);

    printf("\nPromedio de goles por equipo y partido: %.2f\n", calcularPromedioDeGoles(totalGoles));

    return 0;
}
