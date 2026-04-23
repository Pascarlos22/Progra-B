#include <stdio.h>

#define MAX 100
typedef struct{
    char nombre[15];
    char apellido[20];
    char nacionalidad[20];
    float puntaje;
} tranking;

void leo(tranking v[], int *n);
int busqueda(tranking v[], int n, int pos);

int main(){
    tranking v[MAX];
    int n, pos, i;
    
    printf("Ingrese la posicion a buscar");
    scanf("%d", &pos);
    leo(v,&n);
    i = busqueda(v,n,pos);
    if (i != -1){ 
     printf("Nombre: %s", v[i].nombre);
     printf("Apellido: %s", v[i].apellido);
     printf("Nacionalidad: %s", v[i].nacionalidad);
     printf("Puntaje: %f", &v[i].puntaje)
    } else{
        printf("No existe esa posicion");
    } 
}

void leo(tranking v[], int *n){
    FILE *arch;
    *n=0;
    
    arch = fopen("ranking,dat","rb");
    if (arch==NULL){
     printf("ERROR DE APERTURA DE ARCH");
    }else{
        while(fread(&v[*n], sizeof(tranking), 1, arch) ==1 ){
         (*n)++;       
        }
        fclose(arch);
    }
}

int busqueda(tranking v[], int n, int pos){
    int i=0;

    while (i<n && i != pos)
     i++;
    if i>n
     return -1;
    else
     return i; 
}