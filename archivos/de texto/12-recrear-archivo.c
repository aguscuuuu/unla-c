#include <stdio.h>
#include <stdlib.h>

typedef struct Producto{
    char nombre[40];
    int precio;
} Producto;
typedef Producto* ProductoPtr;

void corroborarSiAbrioArchivo(FILE *f){
    if(f==NULL){
        printf("No se pudo abrir el archivo\n");
        exit(1);
    }
}

void *obtenerMemoria(size_t tamanio){
    void *bloque = malloc(tamanio);
    if(bloque == NULL){
        printf("No se pudo obtener memoria\n");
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
    ProductoPtr productos = obtenerMemoria((sizeof(Producto)) * (*cantidad));
    FILE *f = fopen(nombre, "r");
    corroborarSiAbrioArchivo(f);
    for(int i=0; i<*cantidad; i++){
        fscanf(f, " %[^;];%d", productos[i].nombre, &productos[i].precio);
    }
    fclose(f);
    return productos;
}

void mostrarProductos(ProductoPtr vector, int cantidad){
    for(int i=0; i<cantidad; i++){
        printf("%s: $%d\n", vector[i].nombre, vector[i].precio);
    }
}

void aumentarPrecios(ProductoPtr vector, int cantidad, int porcentaje){
    for(int i=0; i<cantidad; i++){
        vector[i].precio = vector[i].precio + (vector[i].precio * porcentaje / 100);
    }
}

void guardarProductos(char *nombre, ProductoPtr vector, int cantidad){
    FILE *f = fopen(nombre, "w");
    corroborarSiAbrioArchivo(f);
    for(int i=0; i<cantidad; i++){
        fprintf(f, "%s;%d\n", vector[i].nombre, vector[i].precio);
    }
    fclose(f);
}

int main(){

    int cant;
    ProductoPtr productos = cargarProductos("productos.txt", &cant);
    printf("Antes:\n\n");
    mostrarProductos(productos, cant);
    aumentarPrecios(productos, cant, 10);
    guardarProductos("productos.txt", productos, cant);
    free(productos);
    productos = cargarProductos("productos.txt", &cant);
    printf("\nDespues (leido del archivo):\n\n");
    mostrarProductos(productos, cant);
    free(productos);

    return 0;
}
