#include <stdio.h>

int main() {
    int tamanho = 0;
    int media_acima = 0;
     float media = 0;
    scanf("%d", &tamanho);

    float vetor[tamanho];

    for (int i = 0; i < tamanho; i++){
        scanf("%f", &vetor[i]);
    }


    for (int i = 0; i < tamanho; i++){
        media+= vetor[i];
    }

    media/=tamanho;
    
    for (int i = 0; i < tamanho; i++){
        if (vetor[i] > media){
            media_acima++;
        }
    }
   
    printf("%d\n", media_acima);

    return 0;
}