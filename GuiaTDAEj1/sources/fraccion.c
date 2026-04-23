#include <stdio.h>
#include "fraccion.h"

fraccion crear(int numerador, int denominador){
    fraccion f;
    f.numerador = numerador;
    f.denominador = denominador;
    return f;
  }

int numerador(fraccion f){
    return f.numerador;
}

int denominador(fraccion f){
    return f.denominador;
}

fraccion sumar(fraccion f1, fraccion f2){
    fraccion suma;
    
    if (f1.denominador % f2.denominador == 0){ // 1/4 + 1/2
      suma.numerador= (f1.numerador + (f1.denominador / f2.denominador) * f2.numerador);
      suma.denominador= f1.denominador;
     } else if (f2.denominador % f1.denominador == 0){ // 1/2 + 1/4
          suma.numerador= (f2.numerador + (f2.denominador / f1.denominador) * f1.numerador);
          suma.denominador= f2.denominador; 
            } else{ // 1/3 + 1/5
                 suma.denominador = f1.denominador * f2.denominador;
                 suma.numerador = (((suma.denominador / f1.denominador) * f1.numerador) + ((suma.denominador / f2.denominador) * f2.numerador));
            }
    return suma;         
}

fraccion restar(frccion f1, fraccion f2){
    fraccion resta;
    
    if (f1.denominador % f2.denominador == 0){ // 1/4 - 1/2
      resta.numerador= (f1.numerador - (f1.denominador / f2.denominador) * f2.numerador);
      resta.denominador= f1.denominador;
     } else if (f2.denominador % f1.denominador == 0){ // 1/2 - 1/4
          resta.numerador= (f2.numerador - (f2.denominador / f1.denominador) * f1.numerador);
          resta.denominador= f2.denominador; 
            } else{ // 1/3 - 1/5
                 resta.denominador = f1.denominador * f2.denominador;
                 resta.numerador = (((resta.denominador / f1.denominador) * f1.numerador) - ((resta.denominador / f2.denominador) * f2.numerador));
            }
    return resta;
}

fraccion multiplicar(fraccion f1, fraccion f2){
    fraccion mult;

    mult.numerador = (f1.numerador * f2.numerador);
    mult.denominador = (f1.denominador * f2.denominador);
    return mult;
}

fraccion division(fraccion f1, fraccion f2){
    fraccion div;

    div.numerador = (f1.numerador * f2.denominador);
    div.denominador = (f2.numerador * f1.denominador);
    return div;
}    

fraccion simplificar(fraccion f){
    fraccion simp;

    if (f.numerador % f.denominador == 0){ // 8/4
       simp.numerador = f.numerador / f.denominador;
       simp.denominador = 1; 
      } else if (f.denominador % f.numerador == 0){ // 4/8
          simp.numerador = f.denominador / f.numerador;
          simp.denominador = f.numerador;
         }   else{
               simp.numerador = f.numerador;
               simpu.denominador = f.denominador;
              } 
 return simp;
} 

