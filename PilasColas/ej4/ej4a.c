// .h

#define MAX 50
typedef int TelementoC;
typedef struct{
    TelementoC datos[MAX];
    int pri, ult} Tcola;

// .c

#include "colaEst.h"

void iniciaC (Tcola *C){
    (*C).pri = (*C).ult=-1;
}

int VaciaC(Tcola C){
    return C.pri==-1;
}

void poneC(Tcola *C, TelementoC X){
    if ((*C).ult != MAX-1){
      if ((*C).pri==-1)
        (*C).pri = 0;
    (*C).datos[++((*C).ult)] = X;
    }
}

void sacaC (Tcola *C, TelementoC *X){
    if ((*C).pri != -1) {
        *X = (*C).datos[(*C).pri];
       if ((*C).pri == (*C).ult)
          iniciaC(C);
       else
         (*C).pri +=1;  
    }
}

TelementoC consultaC (Tcola C){
    if (C.pri != -1)
      return C.datos[C.pri];
}

// .c 

#include <stdio.h>
#include "colaEst.h"

void leoArch(Tcola *P);
void muestroCola(Tcola *P);

int main(){
    Tcola P;
 leoArch(&P);
 muestroCola(&P);
}

void leoArch(Tcola *P){
    FILE *arch;
    TelementoC num;

    iniciaC(P);
    arch = fopen("num.txt","r");
    fscanf(arch,"%d\n",&num);
    while(!feof(arch)){
     poneC(P,num);
     fscanf(arch,"%d\n",&num);
    }
    fclose(arch);
}

void muestroCola(Tcola *P){
    TelementoC num;

    while(!vaciaC(*P)){
        sacaC(P,&num);
        printf("%d", num);
    }
}