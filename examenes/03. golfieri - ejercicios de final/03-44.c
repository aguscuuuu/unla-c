#include <stdio.h>
#include <stdlib.h>

void ingresarNumero(int *numero){
    printf("Ingrese un numero entero: ");
    scanf("%d", numero);
}

int calcularFactorial(int numero){
    int resultado=1;
    for(int i=numero; i>=1; i--){
        resultado = resultado * i;
    }
    return resultado;
}

int calcularPrimo(int numero){
    int divisores = 0;
    if(numero < 2){
        return 0;
    }
    for(int i = 1; i <= numero; i++){
        if(numero % i == 0){
            divisores++;
            if(divisores > 2){
                return 0;
            }
        }
    }
    return 1;
}

void mostrarSiEsPrimo(int numero, int resultado){
    if(resultado == 0){
        printf("%d no es primo\n", numero);
    }else{
        printf("%d es primo\n", numero);
    }
}

void mostrarSecuencia(int numero){
    if(numero>0){
        mostrarSecuencia(numero-1);
        printf("%d ", numero);
    }else if(numero<0){
        printf("%d ", numero);
        mostrarSecuencia(numero+1);
    }else{
        printf("0 ");
    }
}

int main(){

    char opcion;
    int numero;

    do{
        printf("--------------------------------------------------------------------------------------------------------------------------------------------\n");
        printf("Menu:\n");
        printf("A) Ingresar un numero entero\n");
        printf("B) Calcular su factorial\n");
        printf("C) Averiguar si es numero primo\n");
        printf("D) Mostrar todos los numeros del cero al numero ingresado, o del numero ingresado al cero, segun el signo, utilizando recursividad\n\n---> ");
        scanf(" %c", &opcion);
        printf("\n--------------------------------------------------------------------------------------------------------------------------------------------\n");
        switch(opcion){
            case 'a':
            case 'A':
                printf("\n");
                ingresarNumero(&numero);
                printf("\n");
            break;
            case 'b':
            case 'B':
                if(numero>=0){
                    printf("\n%d! = %d\n\n", numero, calcularFactorial(numero));
                }else{
                    printf("\nNo definido\n\n");
                }
            break;
            case 'c':
            case 'C':
                printf("\n");
                mostrarSiEsPrimo(numero, calcularPrimo(numero));
                printf("\n");
            break;
            case 'd':
            case 'D':
                printf("\n");
                mostrarSecuencia(numero);
                printf("\n\n");
            break;
            default:
                printf("\nIngrese una opcion valida\n\n");
            break;
        }
    }while(1);

    return 0;
}
