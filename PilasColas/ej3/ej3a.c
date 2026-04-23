// .h
typedef int TelementoP;
typedef struct nodop{
    TelementoP dato;
    struct nodop *sig;} nodop;
typedef nodop *Tpila;    

// .c PILA DIN

#include <stdlib.h>
#include "pilasdin.h"

void poneP(Tpila *P, TelementoP X) {
    Tpila N;
    N = (Tpila) malloc (sizeof(nodop));
    N -> dato = X;
    N -> sig = *P;
    *P = N;
}

void sacaP(Tpila *P, TelementoP *X){
    Tpila N;
    if (*P) {
        N = *P;
        *X = (*P) -> dato;
        *P = (*P) -> sig;
        free(N);
    }
}

TElementoP consultaP(TPila P)  {
     if (P)
      return P->dato; }

int VaciaP(TPila P) {
     return P == NULL; }      

void IniciaP(TPila *P) {\
     *P = NULL;
     }    


// .C     
// Ingresar los números de DNI de los votantes de una mesa a medida que van votando y mostrar los últimos N (es dato) votantes 
// a. en orden inverso, comenzando por el último votante. 

void ingresoDni(Tpila *P);
void mostrarN(Tpila *P, int N);

int main(){
    int N;

    printf("Los ultimos cuantos votantes quiere mostrar");
    scanf("%d", &N);
}

void ingresoDni(Tpila *P){
    TelementoC DNI;
 
    IniciaP(*P);
    printf("Ingrese el dni (0 para salir)");
    scanf("%d", &DNI);
    while(DNI != 0){
        poneP(P,dni);
        printf("Ingrese el dni (0 para salir)");
        scanf("%d", &DNI);
    }
}

void mostrarN(Tpila*P, int N){
    int i;
    TelementoP DNI;
    for(i==0,i<=N,i++){
        sacaP(P,&DNI);
        printf("%d\n", DNI);
    }
}