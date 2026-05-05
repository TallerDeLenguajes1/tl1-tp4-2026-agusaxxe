#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct Tarea {
    int tareaID; // numerico autoincremental comenzando en 1000
    char *descripcion;
    int duracion; // entre 10 - 100
} tarea;

typedef struct Nodo {
    tarea T;
    nodo *siguiente;
} nodo;