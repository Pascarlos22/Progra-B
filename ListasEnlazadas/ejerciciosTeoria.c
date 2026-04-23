#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
  char dato[15];
  struct nodo * sig;} nodo; 
  typedef nodo * TLista;

int main(){
   Tlista L;
   char palabra[15]; 
   char c;
}

int cuentaCadenas(Tlista L){ // Dada una lista simplemente enlazada de cadenas, retornar la cantidad que tienen longitud par 
    Tlista aux;
    int cont=0;

    aux = L;
    while (aux != NULL){
       if (strlen(aux-> dato) % 2 == 0)
         cont++;
       aux = aux-> sig;
    }
    return cont;
}

int estaX(Tlista L, char c){
    Tlista aux;

    aux=L;

    while(aux != NULL && strcopy(c, aux-> dato)) !=0{ // Dada una lista simplemente enlazada de cadenas, verificar si X está 
        aux = aux-> sig;
    }
    if (aux == NULL)
     return 0;
    else
     return 1;
}

int estaXordenado(Tlista L, char c){
    
}