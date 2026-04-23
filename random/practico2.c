#include <stdio.h>

#define MAX 100

void escribo(int v[], int n);
void muestro(int v[], int n);

int main(){
    int v[5] = {23, 45, 21, 58, 99};
    int n=4;

    escribo(v,n);
    muestro(v,n);

}

void escribo(int v[], int n){
  FILE * binario;
  
  binario = fopen("escribo.dat","wb");
  if (binario==null)
   printf("ERROR en el archivo")
  else{
    fwrite(v, sizeof(int), n, binario);
  }
  fclose(binario);
}

void muestro(int v[], int n){
    FILE * binario;
    int x;
    binario = fopen("escribo.dat","rb");
    if (binario==null)
     printf("ERROR en el archivo");
    else{
        while(fread(&x, sizeof(int), 1, binario))
         printf("%d\n", x);
    }
}

void leo(){
    FILE * arch;
    float acum=0, nota;
    int cont=0, ContMayor=0;

    arch = fopen("notas.txt","r");
    if (arch==NULL)
     printf("error en el arch");
    else{
        while(fscanf(arch, "%f", &nota)==1){
          cont++;
          acum += nota;
          if (nota > 6)
           ContMayor++;
        }
    }
    fclose(arch);
    printf("El promedio de las notas fue: %f", (float)(acum/cont));
    printf("Hubieron %d alumnos con nota mayor a 6", ContMayor);
}
  

