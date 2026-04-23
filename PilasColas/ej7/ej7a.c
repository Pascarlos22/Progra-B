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

// .c
// a)
int main(){
 Tpila P;

 leoArch(P);
 muestroPila(P);
}

void leoArch(Tpila *P){
    FILE *arch;
    TelementoP c;
    iniciaP(P);
    arch = fopen("nums.txt","r");
    while(fscanf(arch,"%c\n",&c) == 1){
      poneP(P,c);
    }
    fclose(arch);
}

void muestroPila(Tpila *P){
    TelementoP c;

    if (!vaciaP(*P)){
        sacaP(P,&c);
        printf("%c", c);
        muestroPila(P);
    }
}

void muestroPilaSinPerderla(Tpila *P){
    TelementoP c;

    if (!vaciaP(*P)){
        sacaP(P,&c);
        printf("%c", c);
        muestroPila(P);

        poneP(P,x); // vuelvo a meter en la pila
    }
}
