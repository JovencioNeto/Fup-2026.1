#include <stdio.h>
#include <math.h>

int main(){
    float raio, altura;
    scanf("%f", &raio);
    scanf("%f", &altura);
    
    float volume = 3.1415926 * pow(raio,2) * altura;

    printf("Volume do cilindro: %.2f\n", volume);
}