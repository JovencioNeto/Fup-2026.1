#include <stdio.h>
#include <math.h>

float volume_cilindro(float raio, float altura){
    // complete o codigo da funcao //
    float volume = 3.1415926 * pow(raio,2) * altura;
    return volume;
}


// Nao altere o codigo abaixo //
int main(){
    float r, h;
    scanf("%f %f", &r, &h);
    printf("Volume do cilindro: %.2f\n", volume_cilindro(r, h));
    return 0;
}
