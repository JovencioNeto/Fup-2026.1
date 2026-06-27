#include <stdio.h>
#include <math.h>

int main(){
    float altura,baseMaior,baseMenor;
    float volume = 0;
    scanf("%f", &altura);
    scanf("%f", &baseMaior);
    scanf("%f", &baseMenor);

    volume = (altura/3.0) * (baseMaior + sqrt(baseMaior*baseMenor) + baseMenor);

    printf("Volume do tronco de piramide: %.2f\n", volume);
}