#include <stdio.h>
#include <stdlib.h>

typedef struct Producto{
    char nombre[40];
    int precio;
} Producto;
typedef Producto* ProductoPtr;

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("Error al abrir el archivo\n");
        exit(1);
    }
}

void *obtenerMemoria(size_t tamanio){
    void *bloque = malloc(tamanio);
    if(bloque==NULL){
        printf("Error al obtener memoria\n");
        exit(1);
    }
    return bloque;
}

int contarLineas(char *nombre){
    FILE *f = fopen(nombre, "r");
    corroborarSiAbrioArchivo(f);
    int c, contador=0, ultimo='\n';
    while((c = fgetc(f)) != EOF){
        if(c == '\n'){
            contador++;
        }
        ultimo = c;
    }
    fclose(f);
    if(ultimo != '\n'){
        contador++;
    }
    return contador;
}

ProductoPtr cargarProductos(char *nombre, int *cantidad){
    *cantidad = contarLineas(nombre);
    ProductoPtr p = obtenerMemoria(*cantLineas * sizeof(Producto));
    FILE *f = fopen(nombre, "r");
    corroborarSiAbrioArchivo(f);
    for(int i=0; i<*cantidad; i++){
        fscanf(f, " %[^;];%d", p[i].nombre, &p[i].precio);
    }
    fclose(f);
    return p;
}

void mostrarProductos(ProductoPtr vector, int cantidad){

}

int main(){



    return 0;
}









