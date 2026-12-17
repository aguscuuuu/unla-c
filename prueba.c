#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main(){

    srand(time(NULL));
    int cantidad = 0;

    while(cantidad < 20 && num % 2 == 0){
        int num = rand() % (87 - 35 + 1) + 35;
        printf("-> %d - %d\n", num, cantidad+1);
        cantidad++;
    }

    return 0;
}
