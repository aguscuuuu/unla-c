#include <stdlib.h>
#include <stdio.h>

// función reemplazo de strcpy
void strcpyCasero(char destino[], char origen[]){
    int i = 0;
    while(origen[i] != '\0'){
        destino[i] = origen[i];
        i++;
    }
    destino[i] = '\0';
}


int main(){

    char destino[10] = "aaaa";
    char origen[10] = "a";

    printf("DESTINO: %s\n", destino);
    printf("ORIGEN: %s\n\n", origen);

    strcpyCasero(destino, origen);

    printf("DESTINO: %s\n", destino);
    printf("ORIGEN: %s\n", origen);

    return 0;
}
