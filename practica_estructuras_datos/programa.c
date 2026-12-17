#include <stdio.h>
#include <stdlib.h>

#define TAM_PILA 3
int pila[TAM_PILA];
int tope = -1;

#define TAM_COLA 3
int cola[TAM_COLA], frente = 0, fin = -1, total_cola = 0;

typedef struct Nodo {
    int dato;
    struct Nodo *sig;
} Nodo;
Nodo *lista = NULL;

void meter_pila(int dato) {
    if (tope >= TAM_PILA - 1) { printf("Pila llena\n"); return; }
    pila[++tope] = dato;
}

int sacar_pila() {
    if (tope < 0) { printf("Pila vacia\n"); return -1; }
    return pila[tope--];
}

void meter_cola(int dato) {
    if (total_cola >= TAM_COLA) { printf("Cola llena\n"); return; }
    fin = (fin + 1) % TAM_COLA;
    cola[fin] = dato;
    total_cola++;
}

int sacar_cola() {
    if (total_cola == 0) { printf("Cola vacia\n"); return -1; }
    int dato = cola[frente];
    frente = (frente + 1) % TAM_COLA;
    total_cola--;
    return dato;
}

void meter_lista(int dato) {
    Nodo *nuevo = (Nodo *)malloc(sizeof(Nodo));
    nuevo->dato = dato;
    nuevo->sig = lista;
    lista = nuevo;
}

void mostrar_pila() {
    printf("Estado pila (tope=%d): ", tope);
    for (int i = 0; i <= tope; i++) printf("%d ", pila[i]);
    printf("\n");
}

int main() {
    for (int i = 1; i <= 5; i++) meter_pila(i * 10);
    for (int i = 1; i <= 5; i++) meter_cola(i * 20);
    mostrar_pila();

    for (int i = 0; i < 4; i++) {
        int d = sacar_pila();
        if (d != -1) printf("Saco de pila: %d\n", d);
    }

    for (int i = 0; i < 4; i++) {
        int c = sacar_cola();
        if (c != -1) printf("Saco de cola: %d\n", c);
    }

    meter_lista(50);
    printf("Lista inicio: %d\n", lista->dato);
    return 0;
}