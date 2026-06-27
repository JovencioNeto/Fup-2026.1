#include <stdio.h>
#include <math.h>

double raiz_quadrada(double s){
    // complete o codigo da funcao //
    double x = s/2;
    double precisao = 0.0001;
    double erro = 1;
    
    while (erro > precisao){
        x = 0.5 * (x + (s/x));
        erro = fabs(s - x*x);
    }
    
    return x;
}


int main(){
    // imprima o valor da raiz do numero lido usandoa a funcao
    double s;
    scanf("%lf", &s);
    printf("%.2lf\n", raiz_quadrada(s));
    return 0;
}