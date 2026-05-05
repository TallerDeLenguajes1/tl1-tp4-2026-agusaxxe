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
void insertarFinal(nodo ** start, nodo *nodo);
nodo * buscarNodo(nodo * start, int ID);
nodo * quitarNodo(nodo **start, tarea T);
void eliminarNodo(nodo * nodo);

int main() {
    nodo * tareasPendientes;
    tareasPendientes = CrearListaVacia();

    nodo * tareasRealizadas;
    tareasRealizadas = CrearListaVacia();
    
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

void insertarFinal(nodo** start, nodo* nuevo) {
    if(*start == NULL) {
        *start = nuevo;
    } else {
        nodo* aux = *start;
        while(aux->siguiente != NULL) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }
}

// REVISAR
nodo * buscarNodo(nodo * start, int ID) {
    nodo* aux = start;
    while (aux && (aux->T.tareaID != ID)) {
        aux = aux->siguiente;
    }
    return aux;
}

nodo * quitarNodo(nodo **start, tarea T) {
    nodo *aux = (*start);
    nodo *anterior = NULL;

    while ((aux != NULL) && (aux->T.tareaID != T.tareaID)) {
        anterior = aux;
        aux = aux->siguiente;
    }

    if (aux != NULL) {
        if (aux == (*start)) {
            (*start) = aux->siguiente;
        } else {
            anterior->siguiente = aux->siguiente;
        }
        aux->siguiente = NULL;
    }
    
    return (aux);
}

void eliminarNodo(nodo * nodo) {
    if (nodo) {
        free(nodo);
    }
}