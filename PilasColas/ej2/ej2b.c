// .h

typedef int TelementoP;
typedef struct nodop{
    TelementoP dato;
    struct nodop *sig;} nodop;
typedef nodop *Tpila;    

// .c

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

// .c

void cargoPila(Tpila *P);
void muestroPila(*P, X);

int main(){
 cargoPila(*P);
 muestroPila(*P, X);
}

void cargoPila(Tpila *P){
    FILE *arch;
    char c;

    arch = fopen("datos.txt","r");
    fscanf(arch,"%c\n", &c);
    while(!feof(arch)){
        poneP(p, c);
        fscanf(arch,"%c\n", &c);
    }
    fclose(arch);
}

void muestroPila(Tpila *P, TElementoP X){
    while(!vaciaP(*P)){
        sacaP(P, &X);
        printf("%c\n", X);
    }
}