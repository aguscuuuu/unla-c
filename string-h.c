#include <stdlib.h>
#include <stdio.h>
#include <string.h>

// strlen
int strlenCasero(char s[]){
    int i = 0;
    while(s[i] != '\0'){
        i++;
    }
    return i;
}

// strcpy
void strcpyCasero(char destino[], char origen[]){
    int i = 0;
    while(origen[i] != '\0'){
        destino[i] = origen[i];
        i++;
    }
    destino[i] = '\0';
}

// strncpy
void strncpyCasero(char destino[], char origen[], int n){
    int i = 0;
    while(i < n && origen[i] != '\0'){
        destino[i] = origen[i];
        i++;
    }
    while(i < n){              // si origen era más corto, rellena con '\0'
        destino[i] = '\0';
        i++;
    }
}

// strcat
void strcatCasero(char destino[], char origen[]){
    int i = 0, j = 0;
    while(destino[i] != '\0'){
        i++;
    }
    while(origen[j] != '\0'){
        destino[i] = origen[j];
        i++;
        j++;
    }
    destino[i] = '\0';
}

// strncat
void strncatCasero(char destino[], char origen[], int n){
    int i = 0, j = 0;
    while(destino[i] != '\0'){
        i++;
    }
    while(j < n && origen[j] != '\0'){
        destino[i] = origen[j];
        i++;
        j++;
    }
    destino[i] = '\0';
}

// strcmp
int strcmpCasero(char s1[], char s2[]){
    int i = 0;
    while(s1[i] != '\0' && s1[i] == s2[i]){
        i++;
    }
    return s1[i] - s2[i];
}

// strncmp
int strncmpCasero(char s1[], char s2[], int n){
    int i = 0;
    while(i < n && s1[i] != '\0' && s1[i] == s2[i]){
        i++;
    }
    if(i == n){
        return 0;
    }
    return s1[i] - s2[i];
}

// strchr
int strchrCasero(char s[], char c){
    int i = 0;
    while(s[i] != '\0' && s[i] != c){
        i++;
    }
    if(s[i] == c){
        return i;
    }
    return -1;
}

// strrchr
int strrchrCasero(char s[], char c){
    int i = 0, pos = -1;
    while(s[i] != '\0'){
        if(s[i] == c){
            pos = i;
        }
        i++;
    }
    return pos;
}

int main(){

    char string1[100] = "Hola soy el string 1";
    char string2[100] = "Hola soy el string 2";
    char string3[100] = "Hola soy el string 3";
    char string4[100] = "Hola soy el string 4";
    char string5[100] = "Hola soy el string 5";
    char string6[100] = "Hola soy el string 6";
    char string7[100] = "Hola soy el string 7";
    char string8[100] = "Hola soy el string 8";
    char string9[100] = "Hola soy el string 9";

    return 0;
}
