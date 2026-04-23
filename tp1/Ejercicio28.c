//Desarrollar un programa que muestre la 
//suma de un conjunto de números naturales ingresados por teclado. La serie finaliza al ingresar el número 0
#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *arch;
    int sum=0, num;
    arch = fopen("numeros.txt","r");

    if (arch == NULL){
     printf("Error al abrir el aechivo");
    } else{
     fscanf(arch,"%d", &num);
     while (!feof(arch) && num != 0){
       sum= sum + num;
       fscanf(arch,"%d", &num); 
     }     
    }
    printf("La suma fue: %d", sum);
    fclose(arch);

    return 0;
}
