#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int enString(char *string, char *aBuscar){
    int i, j;
    for(i=0; string[i]!='\0'; i++){
        for(j=0; aBuscar[j]!='\0'; j++){
            if(string[i+j] != aBuscar[j]){
                break;
            }
        }
        if(aBuscar[j] == '\0'){
            return i;
        }
    }
    return -1;
}

int main(){

    char string[] = "Buenos dias";
    char aBuscar[50];

    printf("Cadena base: '%s'\n", string);
    printf("Ingrese la seccion a buscar: ");
    scanf("%49s", aBuscar);

    int resultado = enString(string, aBuscar);

    if(resultado != -1){
        printf("'%s' empieza en la posicion %d de la cadena\n", aBuscar, resultado);
    } else {
        printf("'%s' no se ha encontrado en la cadena\n", aBuscar);
    }

    return 0;
}
