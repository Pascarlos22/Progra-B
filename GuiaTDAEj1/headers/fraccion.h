typedef struct{
    int numerador, denominador;
} fraccion;

 fraccion crear(entero numerador, entero denominador); //retorna fracción.
 int numerador(fracción f); //retorna entero.
 int denominador(fracción f); //retorna entero.
 fraccion sumar(fracción f1, fracción f2); //retorna fracción.
 fraccion restar(fracción f1, fracción f2); //retorna fracción.
 fraccion multiplicar(fracción f1, fracción f2); //retorna fracción.
 fraccion dividir(fracción f1, fracción f2); //retorna fracción.
 fraccion simplificar(fracción f); //retorna fracción simplificada.
 int iguales(fracción f1, fracción f2); //retorna verdadero o falso. 