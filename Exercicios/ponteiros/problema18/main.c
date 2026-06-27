#include <stdio.h>

void calc_esfera(float R, float *area, float *volume){
    float pi = 3.14159265;

    *area = 4 * pi * R*R;
    *volume = 4/3 * pi * R*R*R;

    printf("A area da superficie da esfera eh: %2.f \n", *area);
    printf("O volume da da esfera eh: %.2f \n", *volume);
    
}

int main(){
    float R;
    float A;
    float V;
    printf("Digite o valor do raio: ");
    scanf("%f", &R);
    
    calc_esfera(R, &A, &V);

    return 0;
}