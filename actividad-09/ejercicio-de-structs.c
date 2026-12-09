#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_ALUMNOS 3
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
typedef struct Fecha{
    int dia;
    int mes;
    int anio;
} Fecha;

typedef struct Alumno{
    int legajo;
    char *nombre;
    float nota;
    Fecha nacimiento;
} Alumno;
typedef Alumno* AlumnoPtr;

typedef struct Curso{
    char *nombre;
    AlumnoPtr alumnos[MAX_ALUMNOS];
} Curso;
typedef Curso* CursoPtr;
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
void *obtenerMemoria(size_t tamanio){
    void *bloque = malloc(tamanio);
    if(bloque == NULL){
        printf("ERROR AL SOLICITAR MEMORIA\n");
        exit(1);
    }
    return bloque;
}
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
Fecha crearFecha(int dia, int mes, int anio){
    Fecha fecha;
    fecha.dia = dia;
    fecha.mes = mes;
    fecha.anio = anio;
    return fecha;
}

AlumnoPtr crearAlumno(int legajo, char *nombre, float nota, Fecha nacimiento){
    AlumnoPtr alumno = obtenerMemoria(sizeof(Alumno));
    alumno->legajo = legajo;
    alumno->nombre = obtenerMemoria(strlen(nombre) + 1);
    strcpy(alumno->nombre, nombre);
    alumno->nota = nota;
    alumno->nacimiento = nacimiento;
    return alumno;
}

CursoPtr crearCurso(char *nombre){
    CursoPtr curso = obtenerMemoria(sizeof(Curso));
    curso->nombre = obtenerMemoria(strlen(nombre) + 1);
    strcpy(curso->nombre, nombre);
    for(int i=0; i<MAX_ALUMNOS; i++){
        curso->alumnos[i] = NULL;
    }
    return curso;
}
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
void mostrarAlumno(AlumnoPtr a){
    printf("Legajo: %d - Nombre: %s - Nota: %.2f - Nacimiento: %02d/%02d/%d\n", a->legajo, a->nombre, a->nota, a->nacimiento.dia, a->nacimiento.mes, a->nacimiento.anio);
}

int agregarAlumno(CursoPtr curso, AlumnoPtr alumno){
    for(int i=0; i<MAX_ALUMNOS; i++){
        if(curso->alumnos[i] == NULL){
            curso->alumnos[i] = alumno;
            return i;
        }
    }
    return -1;
}

void mostrarCurso(CursoPtr curso){
    printf("Curso: %s\n", curso->nombre);
    for(int i=0; i<MAX_ALUMNOS; i++){
        if(curso->alumnos[i] != NULL){
            mostrarAlumno(curso->alumnos[i]);
        }
    }
}
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
AlumnoPtr destruirAlumno(AlumnoPtr a){
    free(a->nombre);
    free(a);
    return NULL;
}

CursoPtr destruirCurso(CursoPtr c){
    for(int i=0; i<MAX_ALUMNOS; i++){
        if(c->alumnos[i] != NULL){
            c->alumnos[i] = destruirAlumno(c->alumnos[i]);
        }
    }
    free(c->nombre);
    free(c);
    return NULL;
}
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
int main(){

    Fecha fecha1 = crearFecha(5, 3, 2004);
    Fecha fecha2 = crearFecha(12, 11, 2003);
    Fecha fecha3 = crearFecha(28, 7, 2004);
    Fecha fecha4 = crearFecha(1, 1, 2005);

    AlumnoPtr alumno1 = crearAlumno(1234, "Ana", 7.5, fecha1);
    AlumnoPtr alumno2 = crearAlumno(2345, "Bruno", 6, fecha2);
    AlumnoPtr alumno3 = crearAlumno(3456, "Carla", 9, fecha3);

    CursoPtr curso1 = crearCurso("Programacion");

    agregarAlumno(curso1, alumno1);
    agregarAlumno(curso1, alumno2);
    agregarAlumno(curso1, alumno3);

    AlumnoPtr alumno4 = crearAlumno(4567, "Diego", 8, fecha4);

    mostrarCurso(curso1);

    if(agregarAlumno(curso1, alumno4) == -1){
        printf("No se pudo agregar al alumno %d\n", alumno4->legajo);
        alumno4 = destruirAlumno(alumno4);
    }

    curso1 = destruirCurso(curso1);

    return 0;
}
