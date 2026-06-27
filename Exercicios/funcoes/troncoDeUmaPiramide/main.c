#include <stdio.h>
#include <math.h>

float volumeDoTroncoDePiramide(float h, float A, float a){
    float volume = (h/3.0) * (A + sqrt(A*a) + a);
    return volume;
}

int main(){
    float h,A,a;
    scanf("%f", &h);
    scanf("%f", &A);
    scanf("%f", &a);

    printf("Volume do tronco de piramide: %.2f\n", volumeDoTroncoDePiramide(h,A,a));
}