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

int main(){
   Tpila *P;
   printf("La cantidad de 0 fue: ", cuentoCeros(P));
   printf("El promedio fue: ", promedio(P));
    
}


int cuentoCeros(Tpila *P){ // EJERCICIO A
    int cont = 0;
    TelementoP num;

    while (!vaciaP(*P)){
      sacaP(P, &num);
      if (num == 0)
        cont++;
    } 
    return cont;
}

float promedio(Tpila *P){ // EJERCICIO B
    int cont = 0;
    int sum = 0;
    TelementoP num;
    Tpila aux;

    iniciaP(&aux);

    while(!vaciaP(*P)){
        sacaP(P,&num);
        cont++;
        sum += num;
        poneP(&aux,num);
    }

   while(!vaciaP(aux)){
    sacaP(&aux,&num);
    poneP(P,num);
   } 

    return (float) (sum / cont);
}

int max(Tpila *P){
    Tpila aux;
    TelementoP num;
    int maxx;

    iniciaP(&aux);

    // saco el primero
    sacaP(P, &num);
    maxx = num;
    poneP(&aux, num);

    while(!vaciaP(*P)){
        sacaP(P, &num);

        if (num > maxx)
            maxx = num;

        poneP(&aux, num);
    }

    // restauro pila
    while(!vaciaP(aux)){
        sacaP(&aux, &num);
        poneP(P, num);
    }

    return maxx;
}

int min(){
  Tpila aux;
  TelementoP num;
  int minn;

    iniciaP(&aux);

    // saco el primero
    sacaP(P, &num);
    minn = num;
    poneP(&aux, num);

    while(!vaciaP(*P)){
        sacaP(P, &num);

        if (num < minn)
            minn = num;

        poneP(&aux, num);
    }

    // restauro pila
    while(!vaciaP(aux)){
        sacaP(&aux, &num);
        poneP(P, num);
    }

    return minn; 
}




void quitar(Tpila *P){ // EJERCICIO D)
    int ultimo;
    TelementoP num;
    Tpila aux;

    iniciaP(&aux)

    while(!vaciaP(*P)){
       sacaP(P,&num);
       poneP(&aux,num); 
    }

    sacaP(aux,&num);
    ultimo = num;

    while(!vaciaP(aux)){
        sacaP(&aux,&num);
        if (num <= ultimo)
         poneP(P,num);
    }
}


