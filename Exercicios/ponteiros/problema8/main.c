#include <stdio.h>

void lendoVetor(float V[]){

    for (int i = 0; i < 10; i++){
        scanf("%f", &V[i]);
    }
}

void imprindoEndereco(char V[]){

    for (int i = 0; i < 10; i++){
        printf("%p\n", &V[i]);
    }
}

int main(){
    float V[10];
    // printf("int: %d\n", sizeof(int));
    // printf("float: %d\n", sizeof(float));
    // printf("double: %d\n", sizeof(double));
    // printf("char: %d\n", sizeof(char));

    lendoVetor(V);
    imprindoEndereco(V);

    return 0;
}