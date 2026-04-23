#include <stdio.h>

#define MAX 100
typedef struct{
    char patente[7];
    float velRegistrada, velmax;
    char fecha[16];
    } treg; // defino registro

void leo(treg v[MAX], int *n);
void EscriboArch(treg v[MAX], int n);

int main(){
 treg v[MAX];
 int n;

 leo(v, &n);
 EscriboArch(v, n);
 return 0;
}

void leo(treg v[MAX], int *n){
 FILE *arch;
 char patente[7];
 float vreg, vmax;
 char fecha[16];
 *n=0;
  arch = fopen("radar.txt", "r"); // abro arch
   if (arch == NULL){
    printf("ERROR");
   }else{
    while(fscanf(arch, "%s %f %f %s", patente, &vreg, &vmax, fecha) == 4){ // lees el arch, los tipos de las variables, las variables e igualas a la cant de variables
     if (vreg > vmax + (20*vmax / 100)){ // si la velocidad registrada es mayor a la velocidad maxima + el 20% de la velocidad maxima
      strcpy(v[*n].patente, patente); // copio la patente al vector de registros
      v[*n].velRegistrada = vreg;
      v[*n].velmax = vmax;
      strcpy(v[*n].fecha,fecha); // 
      (*n)++;
     }
    }
   }
   fclose(arch);
}

void EscriboArch(treg v[MAX], int n){
    FILE *arch;
    arch = fopen("infracciones.dat","wb");
    if (arch == NULL){
        printf("ERROR");
    }else{
     fwrite(v,sizeof(treg), n, arch == n);
     fclose(arch); 
     }
    }
