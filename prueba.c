#include <stdio.h>

#define CANT 5
#define TAM 50

int main()
{
    char frases[CANT][TAM];   // memoria real: 5 filas de 50 caracteres
    char *arr[CANT];          // array de punteros a char

    for (int i = 0; i < CANT; i++) {
        arr[i] = frases[i];               // cada puntero apunta a su fila
        printf("FRASE %d: ", i + 1);
        scanf(" %49[^\n]", arr[i]);       // lee la frase completa, con espacios
    }

    for (int i = 0; i < CANT; i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}
