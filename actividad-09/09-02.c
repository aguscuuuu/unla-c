/*
    Escribir una función que reciba los datos de un estudiante y un índice y lo cree en memoria dinámica para
    luego agregarlo al array de punteros a estudiante:
    int agregarEstudiantePorIndice(CursoPtr curso, char* nombre, char* apellido, int legajo, int dni, int indice);
    La función debe controlar que el índice no sea mayor que el que admite el array de estudiantes y que la
    posición en la que queremos agregar contenga NULL. Debe devolver el índice si lo pudo agregar y -1 en caso
    contrario.
    --------------------------------------------------------------------------------------------------------
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define CANTIDAD 30

// obtención de memoria ------------------------------------------------------------------------------------

void *obtenerMemoria(size_t tamanio){
    void *bloque = malloc(tamanio);
    if(bloque == NULL){
        printf("ERROR AL SOLICITAR MEMORIA\n");
        exit(1);
    }
    return bloque;
}

// definición de estructuras -------------------------------------------------------------------------------

struct Docente{
    char* apellido;
    char* nombre;
    int cuil;
    int legajo;
} Docente;
typedef Docente* DocentePtr;

struct Estudiante{
    char* nombre;
    char* apellido;
    int legajo;
    int dni;
} Estudiante;
typedef Estudiante* EstudiantePtr;

struct Curso{
    char* nombre;
    DocentePtr docente;
    int anio;
    int cuatrimestre;
    EstudiantePtr estudiantes[CANTIDAD];
} Curso;
typedef Curso* CursoPtr;

// funciones de creación -----------------------------------------------------------------------------------

DocentePtr crearDocente(char* nombre, char* apellido, int legajo, int cuil){
    DocentePtr docente = obtenerMemoria(sizeof(Docente));

    docente->nombre = obtenerMemoria(strlen(nombre) + 1);
    strcpy(docente->nombre, nombre);

    docente->apellido = obtenerMemoria(strlen(apellido) + 1);
    strcpy(docente->apellido, apellido);

    docente->legajo = legajo;
    docente->cuil = cuil;

    return docente;
}
CursoPtr crearCurso(char* nombre, DocentePtr docente, int anio, int cuatrimestre){

}

// funciones de destrucción --------------------------------------------------------------------------------

DocentePtr destruirDocente(DocentePtr dp){
    free(dp->nombre);
    free(dp->apellido);
    free(dp);
    return NULL;
}
CursoPtr destruirCurso(CursoPtr cp){

}

int main(){



    return 0;
}
