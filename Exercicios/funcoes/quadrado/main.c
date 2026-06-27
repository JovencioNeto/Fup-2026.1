#include <stdio.h>

// escreva a funcao "quadrado" aqui
float quadrado(float x){
    return x * x;
}
// Nao altere o codigo abaixo //
int main(){
    float x;
    scanf("%f", &x);

    printf("%.2f\n", quadrado(x));
    return 0;
}
