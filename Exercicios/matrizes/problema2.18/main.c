#include <stdio.h>

int main(){
    int matriz[3][3];
    int vetorsoma[3];

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            printf("Digite um numero para a posicao [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i = 0; i < 3; i++){
        int soma = 0;

        for (int j = 0; j < 3; j++){
            soma+= matriz[j][i];
        }

        vetorsoma[i] = soma;
    }

    for (int i = 0; i < 3; i++){
        printf("Soma da coluna %d: %d\n", i, vetorsoma[i]);
    }

}