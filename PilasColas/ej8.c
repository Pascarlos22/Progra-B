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


// .c


int main(){
 Tpila P;
}

void cambioSigno(Tpila *P){
  TelementoP X;
  
  if (!vaciaP(*P)){
    sacaP(P, &X);
    X = X * -1;
    cambioSigno(P);
    poneP(P,X);
  }
}