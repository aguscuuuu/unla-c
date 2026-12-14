#include <stdio.h>
#include <stdlib.h>

int main(){

    for(int i=1; i<=4; i++){
        for(int j=1; j<=i-1; j++){
            printf(" ");
        }
        for(int k=1; k<=9-2*i; k++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
