// .h
#define MAX 50
typedef int TElementoP;
typedef struct {
    TelementoP datos[MAX];
    int tope;} Tpila;

// .c    

#include "pilasEst.h"

void poneP(TPila *P, TElementoP x) {
     if ( (*P).tope!= MAX-1)
      (*P).datos[++((*P).tope)] = x;  
} 


void sacaP(TPila *P, TElementoP* x)  {
   if ((*P).tope != -1)
     *x = (*P).datos[(*P).tope--];
}    

TElementoP consultaP(TPila P)  {
   if (P.tope != -1)
     return P.datos[P.tope];
     }

int VaciaP(TPila P)  { 
  return P.tope == -1;
   }      

void IniciaP (TPila *P) {\
  (*P).tope=-1;
   }    


// .c

void cargoArch(Tpila *P);
void Muestro(Tpila *P);

int main(){
 cargoArch(*P);
 Muestro(*P);
}

void cargoArch(Tpila *P){
    FILE *arch;
    char c;

    arch = fopen("datos.txt", "r");
    if (arch == NULL)
      printf("error en la apertura");
    else{
      fscanf(arch,"%c\n",&c);
      while(!feof(arch)){
        poneP(P, c);
        fscanf(arch,"%c\n",&c);
      }   
    }
}

void Muestro(Tpila *P){
    char x;

    while(!vaciaP(*P)){
       sacaP(P,&x);
       printf("%c\n", x) ;
    }
}