#include <stdio.h>
#include <stdlib.h>
#define TAM 3

void cargarNotas(int notas[TAM][TAM]){
    for(int f=0; f<TAM; f++){
        for(int c=0; c<TAM; c++){
            printf("Estudiante %d | Materia %d | Nota: ", f+1, c+1);
            scanf("%d", &notas[f][c]);
        }
    }
}

void cargarNombres(char nombres[TAM][31]){
    for(int f=0; f<TAM; f++){
        printf("Estudiante %d | Nombre: ", f+1);
        scanf("%s", nombres[f]);
    }
}

void calcularPromedios(int notas[TAM][TAM], float promedios[TAM]){
    for(int f=0; f<TAM; f++){
        int suma=0;
        for(int c=0; c<TAM; c++){
            suma = suma + notas[f][c];
        }
        promedios[f] = (float)suma / TAM;
    }
}

void calcularNotasMasAltas(int notas[TAM][TAM], int notasMasAltas[TAM]){
    for(int c=0; c<TAM; c++){
        int masAlta=0;
        for(int f=0; f<TAM; f++){
            if(notas[f][c] > masAlta){
                masAlta = notas[f][c];
            }
        }
        notasMasAltas[c] = masAlta;
    }
}

void mostrarInforme(int notas[TAM][TAM], char nombres[TAM][31], float promedios[TAM], int notasMasAltas[TAM]){
    printf("%-18s%-12s%-12s%-12s%-12s\n", "Estudiante", "Materia 1", "Materia 2", "Materia 3", "Promedio");
    for(int f=0; f<TAM; f++){
        printf("%-18s", nombres[f]);
        for(int c=0; c<TAM; c++){
            printf("%-12d", notas[f][c]);
        }
        printf("%-12.2f\n", promedios[f]);
    }
    printf("%-18s", "Nota mas alta");
    for(int c=0; c<TAM; c++){
        printf("%-12d", notasMasAltas[c]);
    }
}

int main(){

    int notas[TAM][TAM];
    char nombres[TAM][31];
    float promedios[TAM];
    int notasMasAltas[TAM];

    cargarNotas(notas);
    printf("\n");
    cargarNombres(nombres);
    printf("\n");
    calcularPromedios(notas, promedios);
    calcularNotasMasAltas(notas, notasMasAltas);
    mostrarInforme(notas, nombres, promedios, notasMasAltas);
    printf("\n");

    return 0;
}
