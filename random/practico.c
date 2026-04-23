#include <stdio.h>
#include <string.h>

#define MAX 20

typedef struct{
    char nombre[15];
    int edad;
    float nota;
} alumno;

int mayor(alumno v[], int n);
float prom(alumno v[], int n);

int main(){
    alumno v[MAX];
    int n=0, edad, pos; 
    char nombre[15];
    float nota;                                                

    printf("Ingrese el nombre del alumno (zzz para salir): ");
    scanf("%s", nombre);

    while(strcmp(nombre, "zzz") != 0){ // mientras nombre sea distinto de "zzz"
        strcpy(v[n].nombre, nombre); // copio el nombre al record

        do{
            printf("Ingrese la edad del alumno: ");
            scanf("%d", &edad);
        } while (edad <= 0 || edad > 100);
        v[n].edad = edad;

        do{
            printf("Ingrese la nota del alumno: ");
            scanf("%f", &nota);
        } while (nota < 0 || nota > 10);
        v[n].nota = nota;

        n++;

        printf("Ingrese el nombre del alumno (zzz para salir): ");
        scanf("%s", nombre);
    } 

    pos = mayor(v,n);

    printf("El alumno de mayor nota fue: %s\n", v[pos].nombre);
    printf("El promedio de notas fue: %.2f\n", prom(v,n));
}

int mayor(alumno v[], int n){
    int i, pos=0;
    for (i=1;i<n;i++){
        if (v[i].nota > v[pos].nota)
            pos = i;
    }
    return pos;
}

float prom(alumno v[], int n){
    int i;
    float acum=0;
    for(i=0;i<n;i++)
        acum += v[i].nota;
    return acum / n;
}