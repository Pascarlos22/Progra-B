// .h

#define MAX 50
typedef int TelementoC;
typedef struct{
    TelementoC datos[MAX];
    int pri, ult} Tcola;

typedef struct{
   int legajo;
   int arribo, uso;   
} emp; 

// .c

void iniciaC (Tcola *C){
    (*C).pri = (*C).ult=-1;
}

int VaciaC(Tcola C){
    return C.pri==-1;
}

void poneC(Tcola *C, TelementoC X){
    if ((*C).ult != MAX-1){
      if ((*C).pri==-1)
        (*C).pri = 0;
    (*C).datos[++((*C).ult)] = X;
    }
}

void sacaC (Tcola *C, TelementoC *X){
    if ((*C).pri != -1) {
        *X = (*C).datos[(*C).pri];
       if ((*C).pri == (*C).ult)
          iniciaC(C);
       else
         (*C).pri +=1;  
    }
}

TelementoC consultaC (Tcola C){
    if (C.pri != -1)
      return C.dato[C.pri];
}



// .c

void usoMicroo(Tcola *C);

int main(){
 Tcola C;
 usoMicroo(C);
}

void usoMicroo(Tcola *C){
   int Tactual=0;
   int Tinicio, Tfinal=0, TmayorEspera=-1, Tespera=0, esperaTotal;
   float TpromedioEspera;
   int legajoMayor=0, cant=0, esperaMayor=-1;
   TelementoC emp;

   while(!vaciaC(*C)){
     sacaC(C,&emp);
     if (emp.arribo > Tactual) // micro libre
      Tinicio = emp.arribo;
     else
      Tinicio = Tactual;  // tuvo que esperar
    
     Tfinal = Tinicio + emp.uso;  
     Tespera= (Tinicio-emp.arribo); // hora que lo uso - hora que se puso en la fila
     printf("Legajo: %d, inicio: %d, final: %d", emp.legajo, Tinicio, Tfinal);
     esperaTotal = esperaTotal + Tespera;
     cant++;

     if (Tespera > esperaMayor){
        esperaMayor = Tespera;
        legajoMayor = emp.legajo;
     }

     Tactual = Tfinal;
   }
   TpromedioEspera = (float) esperaTotal / cant;
   printf("promedio de espera por empleado: %f", TpromedioEspera);
   printf("legajo del empleado: %d", legajoMayor);
}
