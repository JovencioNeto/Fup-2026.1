#include <stdio.h>

float media(float a1, float a2){
    // escreva o restante da funcao aqui
    return (a1+a2)/2;
}


// Nao altere o codigo abaixo //
int main(){
    float a, b;
    scanf("%f %f", &a, &b);

    float m = media(a,b);
    printf("%.2f\n", m);
}