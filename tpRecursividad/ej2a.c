#include <stdio.h>

#define MAX 20

int suma(int v[], int n);
void muestro(int v[], int n);
void inverso(int v[], int n, int i);

int main(){
    int v[5] = {10, 20, 30, 40, 50};
    int n=4, i=0;
    
    printf("La suma de los elementos fue: %d\n", suma(v,n));
    muestro(v,n);
    printf("\n");
    inverso(v,n,i);
}

int suma(int v[], int n){
    if (n==0)
     return v[0];
    else{
        return suma(v,n-1) + v[n];
    }
}

void muestro(int v[], int n){
    if (n==0){
     printf("%d ", v[0]);
    }else{
      muestro(v, n-1);
      printf("%d ", v[n]);
    }
}

void inverso(int v[], int n, int i){
    if (i==n){
     printf("%d ", v[i]);
    }else{
       inverso(v, n, i+1);
       printf("%d ", v[i]);
    }
}

