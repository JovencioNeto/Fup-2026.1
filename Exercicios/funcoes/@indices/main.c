#include <stdio.h>

int main(){
    int N;
    scanf("%d", &N);

    int vetor[N];
    int indice[N];

    for (int i = 0; i < N; i++){
        scanf("%d", &vetor[i]);
        indice[i] = i;
    }

    for (int i = 0; i < N; i++){
        for (int j = i + 1; j < N; j++){
            if (vetor[i] > vetor[j]){
                int temp = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = temp;

                int tempIndice = indice[i];
                indice[i] = indice[j];
                indice[j] = tempIndice;
            }
        }
        
    }

    printf("[ ");
    for (int i = 0; i < N; i++){
        printf("%d ", indice[i]);
    }
    printf("]\n");
    
}