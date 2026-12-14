#include <stdio.h>
#include <stdlib.h>

void corroborarSiAbrioArchivo(FILE *file){
    if(file==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

void cargarMatriz(int matriz[10][12]){
    for(int f=0; f<10; f++){
        for(int c=0; c<12; c++){
            printf("---- Kiosco %d, Mes %d ----\nCigarrillos vendidos: ", f+1, c+1);
            scanf("%d", &matriz[f][c]);
        }
    }
}

void mostrarMatriz(int matriz[10][12]){
    for(int f=0; f<10; f++){
        for(int c=0; c<12; c++){
            printf("%d\t", matriz[f][c]);
        }
        printf("\n");
    }
}

void calcularPromKioscos(int matriz[10][12], float promKioscos[10]){
    for(int f=0; f<10; f++){
        int suma = 0;
        for(int c=0; c<12; c++){
            suma = suma + matriz[f][c];
        }
        promKioscos[f] = (float)suma / 12;
    }
}

void calcularPromMes(int matriz[10][12], float promMes[12]){
    for(int c=0; c<12; c++){
        int suma = 0;
        for(int f=0; f<10; f++){
            suma = suma + matriz[f][c];
        }
        promMes[c] = (float)suma / 10;
    }
}

void mostrarPromKioscos(float promKioscos[10]){
    for(int f=0; f<10; f++){
        printf("Kiosco %d: %.2f\n", f+1, promKioscos[f]);
    }
}

void mostrarPromMes(float promMes[12]){
    for(int c=0; c<12; c++){
        printf("Mes %d: %.2f\n", c+1, promMes[c]);
    }
}

int maximoMatriz(int matriz[10][12]){
    int maximo = matriz[0][0];
    for(int f=0; f<10; f++){
        for(int c=0; c<12; c++){
            if(maximo < matriz[f][c]){
                maximo = matriz[f][c];
            }
        }
    }
    return maximo;
}

void generarReporte(int matriz[10][12]){
    FILE *file = fopen("reporte.txt", "w");
    corroborarSiAbrioArchivo(file);
    for(int f=0; f<10; f++){
        for(int c=0; c<12; c++){
            fprintf(file, "%d\t", matriz[f][c]);
        }
        fprintf(file, "\n");
    }
    fprintf(file, "\nMaximo de la matriz: %d\n", maximoMatriz(matriz));
    float promKioscos[10];
    float promMes[12];
    calcularPromKioscos(matriz, promKioscos);
    calcularPromMes(matriz, promMes);
    fprintf(file, "\nPromedios por kiosco:\n");
    for(int f=0; f<10; f++){
        fprintf(file, "Kiosco %d: %.2f\n", f+1, promKioscos[f]);
    }
    fprintf(file, "\nPromedios por mes:\n");
    for(int c=0; c<12; c++){
        fprintf(file, "Mes %d: %.2f\n", c+1, promMes[c]);
    }
    fclose(file);
}

int main(){

    int matriz[10][12];
    float promKioscos[10];
    float promMes[12];
    int numMaximo;

    cargarMatriz(matriz);
    mostrarMatriz(matriz);

    calcularPromKioscos(matriz, promKioscos);
    calcularPromMes(matriz, promMes);

    mostrarPromKioscos(promKioscos);
    mostrarPromMes(promMes);

    numMaximo = maximoMatriz(matriz);
    printf("\nNumero maximo: %d\n", numMaximo);

    generarReporte(matriz);

    return 0;
}
