#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>

typedef struct Tarea {
    int tareaID; // numerico autoincremental comenzando en 1000
    char *descripcion;
    int duracion; // entre 10 - 100
}tarea;

typedef struct Nodo {
    tarea T;
    struct Nodo * siguiente;
}nodo;

// funciones
nodo * CrearListaVacia();
nodo * CrearNodo(tarea T);
tarea crearTarea(int id, char *descripcion, int duracion);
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
    
    // !!! cargar tareas pendientes
    int id = 1000;
    char * buffer;
    buffer = (char *) malloc(100 * (sizeof(char)));
    char * descripcionNueva;
    int duracionNueva;
    int seguir;

    do {
        // desc nueva
            printf("\nIngrese la descripcion para la nueva tarea: ");
            gets(buffer);
            fflush(stdin);

            descripcionNueva = (char *) malloc((strlen(buffer)) * (sizeof(char)) + 1);
            strcpy(descripcionNueva, buffer);

            free(buffer);

            // duracion nueva
            do {
                printf("\nIngrese la duracion de la nueva tarea: ");
                scanf("%d", &duracionNueva);
                if ((duracionNueva < 10) || (duracionNueva > 100)) {
                    printf("\nLa duracion ingresada es invalida.\n");
                }
            } while ((duracionNueva < 10) || (duracionNueva > 100));

            // genero la nueva tarea
            tarea nuevaT = crearTarea(id, descripcionNueva, duracionNueva);
            free(descripcionNueva);

            // creo el nodo para la nueva tarea y la inserto en la lista
            nodo *nuevo = CrearNodo(nuevaT);
            insertar(&tareasPendientes, nuevo);

            // aumento el id
            id++;

            // pregunto si quiero continuar
            printf("\nDesea ingresar una nueva tarea? (SI: 1, NO: 0): ");
            scanf("%d", &seguir);
            fflush(stdin);
        
    } while (seguir == 1);
    
    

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

tarea crearTarea(int id, char *descripcion, int duracion) {
    tarea nueva;

    nueva.tareaID = id;
    nueva.descripcion = (char *) malloc((strlen(descripcion) + 1) * (sizeof(char)));
    strcpy(nueva.descripcion, descripcion);

    nueva.duracion = duracion;

    return nueva;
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