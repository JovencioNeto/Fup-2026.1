#include <stdio.h>

int main(){
    int matriz[4][4];
    int maiorQue10 = 0;

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            printf("Digite um numero para a posicao [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            if (matriz[i][j] > 10){
                maiorQue10++;
            }
        }
    }

    printf("Existem %d numeros maiores que 10 na matriz.\n", maiorQue10);
}