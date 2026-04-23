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
 int N;
 Tpila P;
 
 printf("Ingrese la cantidad de votantes a mostrar");
 scanf("%d", &N);
}   

void ingresoVotantes(Tpila *P){
  int i;
  TelementoP DNI;

 printf("INGRESE DNI (0 para salir)"); 
 while(DNI != 0){
   printf("INGRESE DNI (0 para salir)");
   scanf("%d", &DNI);
   poneP(P,DNI)
 }
}

// a)
void muestroVotantes(Tpila *P, int N, int cont){
  TelementoP DNI;

  if (!vaciaP(*P)){
    if (cont == N){
      sacaP(P,&DNI);
      printf("%d", DNI);
      poneP(P, DNI);
   }
   else{
     sacaP(P,&DNI);
     printf("%d", DNI);
     muestroVotantes(P,N,cont+1);
     poneP(P, DNI);
   }
   
  }
  else
    printf("ERROR LA PILA SE ACABO");
}

// b)

void muestroVotantesSufragio(Tpila *P, int N, int cont){
  TElementoP DNI;

  if (!vaciaP(*P) && cont < N){
     sacaP(P,&DNI);
     muestroVotantesSufragio(P,N,cont+1);
     printf("%d", DNI);
     poneP(P, DNI);
    }
  else if (!vaciaP(*P) && cont == N){
      sacaP(P, &DNI);
      printf("%d", DNI);
      poneP(P, DNI);
  }
} 



