#include <stdio.h>

int main() {
    int tamanho = 0;
    int maior = 0;
    int indice = 0;
     
    scanf("%d", &tamanho);

    int vetor[tamanho];

    for (int i = 0; i < tamanho; i++){
        scanf("%d", &vetor[i]);
    }

    maior = vetor[0];

    for (int i = 0; i < tamanho; i++){
        if (vetor[i] > maior){
            maior = vetor[i];
            indice = i;
        }      
    }

    printf("Valor: %d\n", maior);
    printf("Primeiro indice: %d\n", indice);

    return 0;
}