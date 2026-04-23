#include <stdio.h>
#include <stdlib.h>

#define MAX 100
void CargoV(float **v, int n);

 int main(){
 int n;
 float *v; 
 
 printf("Ingrese la dimension del vector\n");
 scanf("%d", &n);

 CargoV(&v,n);
 free(v);

 return 0;
}

void CargoV(float **v, int n){ // 
    *v = (float *) malloc(sizeof(float) * n);
       
}