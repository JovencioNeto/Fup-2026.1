#include <stdio.h>
#include <math.h>

int main(){
    float X;
    scanf("%f", &X);
    
    printf("Valor: %.3f\n", X);
    printf("Raiz: %.3f\n", sqrt(X));
    printf("Quadrado: %.3f\n", pow(X,2));
    printf("Cubo: %.3f\n", pow(X,3));
}