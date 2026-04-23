#include <stdio.h>
#include <stdlib.h>

void creo();
void leo();

int main(){
  creo();
  leo();
  return 0;
}

void creo(){
 FILE *arch;
 float temp;
 arch = fopen("temperaturas.dat","wb");
    if (arch == NULL){
      printf("Error al abrir el archivo");
    } else{
       printf("Ingrese la temperatura: (999 para finalizar)");
       scanf("%f", &temp);   
       while (temp != 999){
        fwrite(&temp, sizeof(float), 1, arch);
        printf("Ingrese la temperatura: (999 para finalizar)");
        scanf("%f", &temp);   
       }
   fclose(arch);    
}
}

void leo(){
   FILE *arch;
   float temp, Max=-999, Min=999, Prom=0, acum=0, cont=0;
   arch = fopen("temperatutas.dat","rb");
   if (arch == NULL){
      printf("ERROR AL ABRIR ARCH")
   }else{
      while (fread(&temp, sizeof(float), 1, arch) == 1){
       if (temp > Max){
        Max = temp; 
       }
       else if (temp < Min){
        Min = temp;
       }
      acum = acum + temp;
      cont++;
      }
      Prom = (float)acum / cont;
   }
   fclose(arch);
   printf("La temperatura maxima es: %.2f\n", Max);
   printf("La temperatura minuma es: %.2f\n", Min);
   printf("La temperatura promedio es: %.2f\n", Prom);
}