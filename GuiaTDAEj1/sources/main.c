#include <stdio.h>
#include "fraccion.h"

int main(){
    int numerador, denominador;

    printf("Ingrese el numerador");
    scanf("%d", &numerador);
    printf("Ingrese el denominador");
    scanf("%d", &denominador);

    fraccion(numerador,denominador);
    numerador(fraccion f);
    denominador(fraccion f);
    sumar(fraccion f1, fraccion f2);
    restar(fraccion f1, fraccion f2);
    multiplicar(fraccion f1, fraccion f2);
    division(fraccion f1, fraccion f2);
    simplificar(fraccion f);
}