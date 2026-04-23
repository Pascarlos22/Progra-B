#include <stdio.h>
#include <stdlib.h>

#define MAX 100

void cargov(int *v[], int *n);
void muestro(int *v[], int n);
void libero(int *v[], int n);

int main(){
 int n=0;
 int *v[MAX];

 cargov(v, &n);
 muestro(v,n);
 libero(v,n);
 return 0;
}

void cargov(int *v[], int *n){
  FILE *arch;
  int num;
   arch = fopen("datos.text","r");
    if(arch == NULL){
      printf("ERROR");
     }else{
     while (fscanf (arch,"%d", &num)==1){
        v[*n] = (int *) malloc(sizeof(int));
        *v[*n] = num;
        (*n)++;
    }          
    }
    fclose(arch);
}

void muestro(int *v[], int n){
 int i;
  for(i=0;i<n;i++){
   if(v[i] > 0)
    printf("%d", v[i]); 
  }
}

void libero(int *v[], int n){
 int i;
  for(i=0;i<n;i++)
   free(v[i]); 
}