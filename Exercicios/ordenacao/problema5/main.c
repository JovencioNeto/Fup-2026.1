#include <stdio.h>

int main(){
    int N;
    scanf("%d", &N);
    int vetor[N];
    for (int i = 0; i < N; i++){
        scanf("%d", &vetor[i]);
    }
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-1; j++) {
            if (vetor[j] > vetor[j + 1]) {
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    printf("Os 3 menores numeros sao: %d %d %d\n", vetor[N-1], vetor[N-2], vetor[N-3]);
}