// c)
// .h

#define MAX 50
typedef int TelementoC;
typedef struct{
    TelementoC datos[MAX];
    int pri, ult} Tcola;

// .c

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
      return C.dato[C.pri];
}


// d)

// .h

typedef int TelementoC;
typedef struct nodo{
    TelementoC dato;
    struct nodo * sig;} nodo;
typedef struct {
    nodo *pri, *ult;} Tcola;

void iniciaC (Tcola *C){
    (*C).pri = (*C).ult = NULL;
}    

int VaciaC (Tcola C){
    return C.pri == NULL;
}

void poneC(Tcola *C. Yelemento X){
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