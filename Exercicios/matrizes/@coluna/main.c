#include <stdio.h>

int main(){
    int N;

    scanf("%d", &N);

    int matriz[N][N];

    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
           scanf("%d", &matriz[i][j]);
        }
    }
    
    int maiorColuna = 0;
    int maiorValor = 0;

    for (int i = 0; i < N; i++) {
        maiorValor += matriz[i][0] * matriz[i][0];
    }

    for (int j = 1; j < N; j++) {
        int soma = 0;

        for (int i = 0; i < N; i++) {
            soma += matriz[i][j] * matriz[i][j];
        }

        if (soma > maiorValor) {
            maiorValor = soma;
            maiorColuna = j;
        }
    }


    printf("%d\n" , maiorColuna);
}