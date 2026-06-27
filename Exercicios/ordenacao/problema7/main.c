#include <stdio.h>

int main(){
    int N;
    scanf("%d", &N);

    int vetor[N];

    for (int i = 0; i < N; i++){
        scanf("%d", &vetor[i]);
    }

    for (int i = 0; i < N; i++){
        for (int j = 0; j < N-1; j++){
            if (vetor[j] < vetor[j+1]){
                int temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
        }
    }

    int ana = 0, beto = 0;

    for (int i = 0; i < N; i++){
        if (i % 2 == 0){
            ana += vetor[i]; 
        } else {
            beto += vetor[i];
        }
    }

    if (ana > beto){
        printf("Ana vence\n");
    } else if (beto > ana){
        printf("Beto vence\n");
    } else {
        printf("Empate!\n");
    }

    printf("Pontos da Ana: %d\n", ana);
    printf("Pontos do Beto: %d\n", beto);

    return 0;
}