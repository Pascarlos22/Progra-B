#include <stdio.h>
#define MAX 20

int producto(int a, int b);
int cociente(int a, int b);
int resto(int a, int b);
int maximo(int v[], int n);
void maxx(int v[], int n, int *max);

int main(){
 int a=7, b=4, max;
 int v[5] ={1, 2, 3, 4, 5};
 int n=5;
 printf("El producto fue: %d\n", producto(a, b));
 printf("El cociente fue: %d\n", cociente(a, b));
 printf("El resto fue: %d\n", resto(a, b));
 printf("El maximo fue: %d\n", maximo(v,n));
 maxx(v,n,&max);
 printf("El maximo fue: %d", max);
}

int producto(int a, int b){
    if (b==0)
     return 0;
    else{
        return a + producto(a, b-1);
    } 
}

int cociente(int a, int b){
    if (a < b)
     return 0;
    else{
        return cociente(a-b, b) + 1;
    }
}

int resto(int a, int b){
    if (a < b)
     return a;
    else{
        return resto(a-b, b); 
    }
}

int maximo(int v[], int n){
    int aux;
    if (n<=0)
     return v[0];
    else{
     aux = maximo(v,n-1);   
     if (v[n-1] > aux)
      return v[n-1];
    else
      return aux;        
    } 
}

void maxx(int v[], int n, int *max){
    if (n==0)
     *max = v[0];
    else{
        maxx(v, n-1, max);
        if (v[n-1] > *max)
         *max = v[n-1];
    }
}


