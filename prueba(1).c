void ordenarInsercion(int arr[], int longitud){
    for(int i = 1; i < longitud; i++){
        int clave = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > clave){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = clave;
    }
}

void ordenarPorInsercion(char *arr[], int longitud){ // toma como entrada un arreglo de punteros a cadenas de caracteres y su longitud
    for(int i = 1; i < longitud; i++){ // comienza iterando desde el segundo elemento del arreglo hasta el último
        char *clave = arr[i]; // se guarda una copia del elemento en la posición iterador1 del arreglo en la variable clave
        int j = i - 1; // establece la posición del elemento justo antes de la "clave"
        // mientras que iterador2 no llegue a la posición inicial (0) y mientras la cadena en la posición iterador2 del arreglo
        // (arr[iterador2]) sea mayor en términos lexicográficos que la clave...
        while(j >= 0 && strcmp(arr[j], clave) > 0){
            arr[j + 1] = arr[j]; // el elemento en la posición iterador2 se desplaza una posición hacia adelante para dejar espacio para la inserción de la clave
            j--; // se decrementa para comparar la clave con el siguiente elemento hacia atrás en el arreglo
        }
        arr[j + 1] = clave; // dado que iterador2 fue decrementado antes de salir del bucle, esta posición es la correcta para insertar la clave mientras se mantiene el orden alfabético.
    }
}
