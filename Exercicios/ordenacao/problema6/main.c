#include <stdio.h>

int main(){
    int N;
    float D;
    float produtos = 0;
    int qtd = 0;

    scanf("%f", &D);
    scanf("%d", &N);

    float vetor[N];

    for (int i = 0; i < N; i++){
        scanf("%f", &vetor[i]);
    }
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-1; j++) {
            if (vetor[j] > vetor[j + 1]) {
                float temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < N; i++){
        if (produtos + vetor[i] <= D){
            produtos += vetor[i];
            qtd++;
        } else {
            break;
        }
    }

    
    printf("Compra %d produto(s)\n", qtd);
}