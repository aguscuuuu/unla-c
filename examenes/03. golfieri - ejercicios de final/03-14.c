#include <stdio.h>
#include <stdlib.h>

void cargarJugadores(char jugadores[3][40]){
    for(int i=0; i<3; i++){
        printf("----JUGADOR %d----\nNOMBRE: ", i+1);
        scanf(" %[^\n]", jugadores[i]);
    }
}

void cargarPartidos(int partidos[3][3]){
    for(int j=0; j<3; j++){
        for(int i=0; i<3; i++){
            printf("----PARTIDO %d JUGADOR %d----\nGOLES: ", j+1, i+1);
            scanf("%d", &partidos[i][j]);
        }
    }
}

void calcularPromedios(float promedios[3], int partidos[3][3]){
    for(int i=0; i<3; i++){
        int suma = 0;
        for(int j=0; j<3; j++){
            suma = suma + partidos[i][j];
        }
        promedios[i] = (float)suma / 3;
    }
}

void mostrarInforme(char jugadores[3][40], int partidos[3][3], float promedios[3]){
    printf("%-30s%-20s%-20s%-20s%s\n", "Jugador", "Partido 1", "Partido 2", "Partido 3", "Promedio");
    for(int i=0; i<3; i++){
        printf("%-30s", jugadores[i]);
        for(int j=0; j<3; j++){
            printf("%-20d", partidos[i][j]);
        }
        printf("%.2f\n", promedios[i]);
    }
    printf("%-30s", "Jugador que hizo mas goles");
    for(int j=0; j<3; j++){
        int max = 0;
        for(int i=1; i<3; i++){
            if(partidos[i][j] > partidos[max][j]){
                max = i;
            }
        }
        printf("%-20s", jugadores[max]);
    }
    printf("\n");
}

void jugadoresQueNoHicieronGoles(int partidos[3][3], char jugadores[3][40]){
    for(int f=0; f<3; f++){
        for(int c=0; c<3; c++){
            if(partidos[f][c] == 0){
                printf("%s no hizo goles en el partido %d\n", jugadores[f], c+1);
            }
        }
    }
}

int main(){

    char jugadores[3][40];
    int partidos[3][3];
    float promedios[3];

    printf("CARGAR NOMBRE DE JUGADORES:\n\n");
    cargarJugadores(jugadores);
    printf("\nCARGAR GOLES DE LOS PARTIDOS:\n\n");
    cargarPartidos(partidos);
    calcularPromedios(promedios, partidos);
    mostrarInforme(jugadores, partidos, promedios);
    jugadoresQueNoHicieronGoles(partidos, jugadores);

    return 0;
}
