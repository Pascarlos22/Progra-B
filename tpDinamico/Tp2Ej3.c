#include <stdio.h>
#include <stdlib.h>



void main(){
    int *pint1, *pint2, *pint3, *p;
    *pint1 = CreoMemoria(*p); 
    *pint2 = CreoMemoria(*p);
    *pint3 = CreoMemoria(*p);

    printf("El resultado de la suma es: %d", *pint1+*pint2+*pint3);
    printf("El resultado del producto es: %d", *pint1 * *pint2 * *pint3); 

}

int* CreoMemoria(){ // funcion que crea espacio de memoria
  int *p= (int *) malloc(sizeof(int)); 
  return p; // estoy retornando el puntero con espacio en memoria  
}

void Memoria(int **p){ //'Procedimiento' que genera esapcio de memoria //puntero pasado por referencia 
    *p = (int *) malloc (sizeof(int)); // accedo a la posicion de memoria y pido memoria al sistema 
    
}