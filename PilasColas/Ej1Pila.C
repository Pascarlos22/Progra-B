// a)

// .h
#define MAX 50 
typedef int TelementoP; //  TIPO DE DATO QUE GUARDA LA PILA
typedef struct{
    TelementoP datos[MAX]; // DONDE VIVE LA PILA Y GUARDO LOS ELEMENTOS
    int tope; } Tpila; // CREANDO EL TDA PILA

// .c

#include "pilasEst.h"

void poneP(TPila *P, TelementoP x){
  if ((*P).tope != MAX-1)  // VERIFICA QUE NO ESTE LLENA
         (*P).datos[++((*P).tope)] = x; // GUARDA EL DATO Y INCREMENTA EL TOPE
}

void sacaP(TPila *P, TelementoP* x){
  if ((*P).tope != -1) // VERIFICA QUE NO ESTE VACIA
      *x = (*P).datos[(*P).tope--]; // TOMA EL ULTIMO ELEMENTO, LO GUARDA EN LA VARIABLE DE SALIDA Y BAJA EL TOPE
}

TelementoP consultaP(TPila P){
    if (P.tope != -1) // no esta vacia
      return  P.datos[P.tope];
}

int VaciaP(TPila P){ // LA USO PARA PREGUNTAR SI LA PILA ESTA VACIA
   return P.tope == -1;
}

int IniciaP(TPila *P){ // LO USO ANTES DE USAR UNA PILA
    (*P).tope = -1 // [PONE EL TOPE Y PREPARA LA PILA PARA USARLA
}




// b)

// .h

typedef int TelementoP;
typedef struct nodop { // un nodo de la pila
  TelementoP dato; // valor guardado
  struct nodop *sig; } nodop; // es un puntero al siguiente nodo, forma una lista enlazada. [ dato | *sig ] → [ dato | *sig ] → [ dato | NULL ] 
typedef nodop *Tpila; // Tpila P; es un puntero y p apunta al tope de la pila. pila es un puntero a nodo

// .c

#include <stdlib.h>
#include "pilasDin.h"


void poneP(TPila *P, TElementoP x) { 
    TPila N;
    N = (TPila)malloc(sizeof(nodop)); // crea nodo
    N->dato = x; // guarda el dato
    N->sig = *P;  // el nuevo nodo apunta a la PILA anterior
    *P=N; // muevo el tope
   } 

   // Antes:
   // P → [10] → [5] → NULL
   // Después de poneP(&P, 20):
   // P → [20] → [10] → [5] → NULL

void sacaP(Tpila *P, TelementoP x){
  TPila N;
  if (*P){ // if ((*P) != NULL) 
    N = *P; // guardo el nodo del tope
    *x = (*P)-> dato; // devuelvo valor
    *p = (*P)-> sig; // avanza el tope 
    free(N); // elimina el nodo viejo
  }    
}

TElementoP consultaP(TPila P){  
  if (P)
   return P->dato;
}

int VaciaP(TpilaP P){
  return p == NULL;
}

void IniciaP(TpilaP *P){
  *P == NULL;
}