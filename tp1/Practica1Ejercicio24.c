# include <stdio.h>
# include <stdlib.h>

#define MAX 100
void CreoMat(int mat[][MAX], int n, int m);
void busqueda(int mat[][MAX], int n, int m, int x);
void Promedio(int mat[][MAX], int n, int m);
void IncisoC(int mat[][MAX], int n, int m);

int main(){
  int mat [MAX] [MAX];
  int n, m, x;

  printf("Ingrese cantidad de filas\n");
  scanf("%d", &n);
  
  printf("Ingrese cantidad de columnas\n");
  scanf("%d", &m);

  CreoMat(mat, n, m);

  printf("Ingrese el elemento a buscar\n");
  scanf("%d", &x);
  busqueda(mat, n, m, x);
  Promedio(mat, n, m);
  IncisoC(mat, n, m);
  return 0;
};

void CreoMat(int mat[][MAX], int n, int m) {
  int i,j;
  for(i=0;i<n;i++){
    for(j=0;j<m;j++)
     mat[i][j]= (j*2) * i;
  }
}

void busqueda(int mat [] [MAX], int n, int m, int x){
  int i=0, j=0;
  
  while ((i<n) && (mat[i][j] != x )){
    j=0;    
    while ((j<m) && (mat[i][j] != x ))
      j++;
    if (j==m)
     i++;    
  }

  if (i==n)
   printf("no existe el elemento");
  else
   printf("Elemento en la posicion [%d][%d]", i, j); 
}

void Promedio(int mat[][MAX], int n, int m){
 int i, j;
 int cont=0, acum;
  
 for(j=0;j<m;j++){
  acum=0;
  for(i=0;i<n;i++){
   cont++;
   acum= acum + mat[i][j];
   }
   printf("\nEl promedio de la columna %d fue: %f\n", j, (float)acum/cont);
   cont=0;
   acum=0;
  }
 }

 void IncisoC(int mat[][MAX], int n, int m){
  float prom=0;
  int i, j, acum=0, encontrado, cont;
  
  for(i=0;i<n;i++){
   for(j=0;j<m;j++)
    acum= acum + mat[i][j];
  }
  prom= (float)acum/(n*m);
 
 i=0; 
 encontrado=0; 
 while (i<n){
  cont=0;
  j=0;
  while (j<m){
    if (mat[i][j] > prom)
     cont++;
    if ((encontrado==0) && (mat[i][j] == 0))
      encontrado=1;
    j++;
  }
  if (encontrado==1)
   printf("La fila %d tiene %d cantidad de elementos mayores al promedio de la matriz\n", i, cont);
  encontrado=0;
  i++; 
  }
  
}
 
