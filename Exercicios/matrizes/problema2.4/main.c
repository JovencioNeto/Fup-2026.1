#include <stdio.h>

int main(){
    int matriz[4][4];
    int maior = 0;

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            printf("Digite um numero para a posicao [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            if (matriz[i][j] > maior){
                maior = matriz[i][j];
            }
        }
    }

    printf("O maior numero da matriz eh: %d\n", maior);
}