#include <stdio.h>

void calc_esf(float R, float *area, float *volume){
    float pi = 3.14159;
    *area = 4 * pi * R*R;
    *volume = 4.0/3.0 * pi * R*R*R;

}

int main(){
    float R;
    float area;
    float volume;
    scanf("%f", &R);
    calc_esf(R, &area, &volume);
    
    printf("A area eh: %.2f\n", area);
    printf("O volume eh: %.2f\n", volume);
}