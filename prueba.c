#include <stdio.h>
#include <stdlib.h>
#define TAM 5

int estaRepetido(int m[TAM][TAM], int fila, int col, int num){
    for(int i=0; i<fila; i++){
        for(int j=0; j<TAM; j++){
            if(m[i][j] == num){
                return 1;
            }
        }
    }
    for(int k=0; k<col; k++){
        if(m[fila][k] == num){
            return 1;
        }
    }
    return 0;
}

void cargarMatriz(int m[TAM][TAM]){
    for(int i=0; i<TAM; i++){
        for(int j=0; j<TAM; j++){
            int numAleatorio;
            do{
                numAleatorio = rand() % (98 - 10 + 1) + 10;
            }while(numAleatorio % 2 != 0 || estaRepetido(m,i,j,numAleatorio) == 1);
            m[i][j] = numAleatorio;
        }
    }
}

void mostrarMatriz(int m[TAM][TAM]){

}

void calcularTotalesColumna(int m[TAM][TAM], int totales[TAM]){

}

void mostrarTotalesColumna(int totales[TAM]){

}

int sumarDiagonalPrincipal(int m[TAM][TAM]){

}

int sumarDiagonalSecundaria(int m[TAM][TAM]){

}

float promedioSobreDiagonal(int m[TAM][TAM]){

}

void mostrarMinimo(int m[TAM][TAM]){

}

int main(){

    srand(time(NULL));

    int matriz[TAM][TAM];
    int totales[TAM];

    cargarMatriz(matriz);
    mostrarMatriz(matriz);
    calcularTotalesColumna(matriz, totales);
    mostrarTotalesColumna(totales);
    printf("DIAGONAL PRINCIPAL: %d\n", sumarDiagonalPrincipal(matriz));
    printf("DIAGONAL SECUNDARIA: %d\n", sumarDiagonalSecundaria(matriz));
    printf("PROMEDIO SOBRE DIAGONAL: %.2f\n", promedioSobreDiagonal(matriz));
    mostrarMinimo(matriz);

    return 0;
}
