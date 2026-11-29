#include <stdlib.h>
#include <stdio.h>

int main(){

    int vector[] = {1,2,3,4,5};
    int temp;

    for(int i=0; i<5; i++){
        printf("%d ", vector[i]);
    }
    printf("\n\n");

    for(int j=0; j<3; j++){
        temp = vector[j];
        vector[j] = vector[4-j];
        vector[4-j] = temp;
    }

    for(int i=0; i<5; i++){
        printf("%d ", vector[i]);
    }
    printf("\n\n");


    return 0;
}
