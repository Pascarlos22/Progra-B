#include <stdio.h>

float busI(float v[], int n, float x);
float busII(float v[], int n, float x, int i);

int main(){
    float v[5] = {2.5, 3.2, 3.6, 4.7, 9.1};
    int n=4, i=0;
    float x=4.7;
    
    printf("Posicion: ", busI(v,n,x));
    printf("Posicion: ", busII(v,n,x));
}

float busI(float v[], int n, float x){
    if (n<0)
     return -1;
    else{
        if (v[n] == x)
         return n;
        else
         return busI(v, n-1, x); 
    }
}

float busII(float v[], int n, float x, int i){
    if (i>=n)
     return -1;
    else{
        if (x == v[i])
         return i;
        else if (x < v[i])
               return busII(v, n, x, i+1);
              else
               return -1;  
             }
}


