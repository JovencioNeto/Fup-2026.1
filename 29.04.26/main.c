#include <stdio.h>

int main (){
    int vetor[100];
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++){
        scanf("%d", &vetor[i]);
    }
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N-1; j++){
            if (vetor[i] <= vetor[j+1]){
                int temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
            
        }
    }

    printf("\nVetor depois de ordenar:\n");
    for (int i = 0; i < N; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    return 0;
    
}