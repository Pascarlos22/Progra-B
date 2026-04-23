#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct {
    int fila, columna, valor;
} info;

int main(){
 int n,m,k;
 int mat[MAX][MAX];
 info v[MAX];

 printf("filas/n");
 scanf("%d", &n);
 printf("columnas/n");
 scanf("%d", &m);
 cargo(mat, n, m);
 verifico(mat,info, n, m, n, &k);
}

void cargo(int mat[][MAX], int n, int m){
    int i, j;
    for(i=0;i<n;i++){
     for(j=0;j<m;j++)
      mat[i][j] = (i*2) + j;    
    }
}

 void verifico(int mat[][MAX], struct info v[], int n, int m, int *k){
  int i, j;
  *k=0;
  for(i=0;i<n;i++){
    for(j=0;j<m;j++){
     if (mat[i][j] % (n+m) == 0){
        v[*k].fila = i;
        v[*k].columna = j;
        v[*k].valor = mat[i][j];
        (*k)++;
     }
    }
  }
 }
