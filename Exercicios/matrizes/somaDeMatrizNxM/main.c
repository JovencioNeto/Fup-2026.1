#include <stdio.h>

int main(){
    int N, M;

    scanf("%d %d", &N, &M);

    int matriz[N][M];
    int soma = 0;


    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            soma += matriz[i][j];
        }
    }

    printf("%d\n", soma);

}