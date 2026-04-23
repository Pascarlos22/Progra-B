#include <stdio.h>

#define MAX 100

struct Persona{
    char nombre[20];
    int edad;
};

void cargo(struct Persona v[], int n);
void listado(struct Persona v[], int n, int x);
float porcentaje(struct Persona v[], int n);

int main(){
 struct Persona v[MAX];
 int n, x;
 
 printf("Ingrese el n\n");
 scanf("%d", &n);
 printf("Ingrese la edad x\n");
 scanf("%d", &x);
 cargo(v, n);
 listado(v, n, x);
 printf("El porcentaje de personas mayores a 18 es: %.2f", porcentaje(v,n));
}

void cargo(struct Persona v[], int n){
    int i;
    for(i=0; i<n; i++){

     printf("Ingrese Nombre\n");
     scanf("%s", v[i].nombre);

     printf("Ingrese Edad\n");
     scanf("%d", &v[i].edad);
    }
}

void listado(struct Persona v[], int n, int x){
    int i;
    for(i=0;i<n;i++){
     if (v[i].edad > x)
      printf("%s supera la edad solicitada \n", v[i].nombre);  
    }
}

float porcentaje(struct Persona v[], int n){
    int i, cont;
    cont=0;
    for(i=0;i<n;i++){
     if (v[i].edad > 18)
      cont++;   
    }
    return (float)(cont*100)/n; // sino uso float lo trunca
}