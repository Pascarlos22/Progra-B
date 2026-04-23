// .h

typedef int TelementoC;
typedef struct nodo{
    TelementoC dato;
    struct nodo * sig;} nodo;
typedef struct {
    nodo *pri, *ult;} Tcola;

void iniciaC (Tcola *C);
int VaciaC (Tcola C);
void poneC(Tcola *C. Yelemento X);
void sacaC (Tcola *C, TelementoC *X);
TelementoC consultaC (Tcola C);

// .c

#include "colaDin.h"

void iniciaC (Tcola *C){
    (*C).pri = (*C).ult = NULL;
}    

int VaciaC (Tcola C){
    return C.pri == NULL;
}

void poneC(Tcola *C, Telemento X){
    nodo *aux;
    aux = (nodo *) malloc (sizeof(nodo));
    aux -> dato = X;
    aux -> sig = NULL;
    if ((*C).pri == NULL)
      (*C).pri = aux;   
    else 
       (*C).ult->sig = aux;
    (*C).ult = aux;
}

void sacaC (Tcola *C, TelementoC *X){
    nodo * aux;
    if ((*C).pri != NULL){
       aux = (*C).pri;
    *X = aux -> dato;
    (*C).pri = (*C).pri -> sig;
    if ((*C).pri == NULL)
      (*C).ult = NULL;
    free(aux);    
    }
}

TelementoC consultaC (Tcola C){
    if (C.pri != NULL)
     return C.pri -> dato;
}

// .c

void leoArch(Tcola *C);
void muestroCola(Tcola *C);

int main(){
    Tcola C;
    leoArch(&C);
    muestroCola(&C);
}

void leoArch(Tcola *C){
    FILE *arch;
    TelementoC num;

    iniciaC(C);

    arch = fopen("num.txt","r");
    while(fscanf(arch,"%d",&num) == 1){
        poneC(C,num);
    }
    fclose(arch);
}

void muestroCola(Tcola *C){
    TelementoC num;
    Tcola aux;
    iniciaC(&aux);
    while (!vaciaC(*C)){
        sacaC(C,&num);
        printf("%d\n", num);
        poneP(&aux,num);
    }

    while(!vaciaC(&aux)){
        sacaC(&aux,&num);
        poneC(P,num);
    }
}
