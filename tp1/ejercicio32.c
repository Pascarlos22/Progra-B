#include <stdio.h>

#define MAX 100

typedef{
 char ciudad[20];
 int dia;
 float tmax, tmin;    
} treg;

void leo(treg reg);

int main(){
 treg reg;
 leo(reg);
}

void leo(terg reg){
 FILE * arch;
 char CiudadActual[20];
 char CiudadMenor[20];
 float tmenor=100;
 int diaMenor=0;
 arch = fopen("temp.dat","rb");
 if (arch==NULL)
  printf("ERROR EN EL ARCHIVO")
 else{
     while(fread(&reg, sizeof(treg), 1, arch)){
     printf("CIUDAD: \n");
     strcpy(CiudadActual, reg.ciudad);
     while(strcmp(CiudadActual,reg.ciudad) = 0){
        printf("Temperatura Max      Temperatura Min       Dia");
        printf("%f, %f, %d", reg.tmax, reg.tmin, reg.dia);
        if (reg.tmin < tmenor){
          tmenor = reg.tmin;
          strcpy(CiudadMenor,reg.ciudad);
          diaMenor= reg.dia;
        }
     }
    }
    }
    fclose(arch);
    printf("La ciduad con temp mas baja fue %s en el dia %d", CiudadMenor, diaMenor);
}