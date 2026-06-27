#include <stdio.h>
#include <string.h>

int main() {
    char num[21];
    scanf("%s", num);

    int somaPar = 0, somaImpar = 0;

    for (int i = 0; num[i] != '\0'; i++){
        int digito = num[i] - '0';

        if (i % 2 == 0){
            somaPar += digito;
        } else {
            somaImpar += digito;
        }
    }

    int diferenca = somaPar - somaImpar;

    if (diferenca < 0){
        diferenca = -diferenca; 
    }

    if (diferenca % 11 == 0){
        printf("sim\n");
    } else {
        printf("nao\n");
    }

    return 0;
}