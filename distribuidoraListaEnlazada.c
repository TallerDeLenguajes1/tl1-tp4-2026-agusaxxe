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

// funciones
nodo * CrearListaVacia();
nodo * CrearNodo(tarea T);
void insertar(nodo ** start, nodo *nodo);

int main() {
    nodo * start;
    start = CrearListaVacia();
    
    return 0;
}

// definicion de las funciones
nodo * CrearListaVacia() {
    return NULL;
}

nodo * CrearNodo(tarea T) {
    nodo * nuevo = (nodo *) malloc(sizeof(nodo));
    nuevo->T = T;
    nuevo->siguiente = NULL;
    return nuevo;
}

void insertar(nodo ** start, nodo *nodo) {
    nodo->siguiente = *start;
    *start = nodo;
}