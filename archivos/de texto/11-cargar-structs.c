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
    ProductoPtr p = obtenerMemoria(*cantidad * sizeof(Producto));
    FILE *f = fopen(nombre, "r");
    corroborarSiAbrioArchivo(f);
    for(int i=0; i<*cantidad; i++){
        fscanf(f, " %[^;];%d", p[i].nombre, &p[i].precio);
    }
    fclose(f);
    return p;
}

void mostrarProductos(ProductoPtr vector, int cantidad){
    for(int i=0; i<cantidad; i++){
        printf("%s: $%d\n", vector[i].nombre, vector[i].precio);
    }
}

int main(){

    int cant;
    ProductoPtr productos = cargarProductos("productos.txt", &cant);
    printf("Se cargaron %d productos\n", cant);
    mostrarProductos(productos, cant);
    free(productos);

    return 0;
}









