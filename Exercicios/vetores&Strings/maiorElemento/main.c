#include <stdio.h>

int main() {
    int tamanho = 0;
    int maior = 0;
    int quantidade = 0;
     
    scanf("%d", &tamanho);

    int vetor[tamanho];

    for (int i = 0; i < tamanho; i++){
        scanf("%d", &vetor[i]);
    }

    maior = vetor[0];

    for (int i = 0; i < tamanho; i++){
        if (vetor[i] >= maior){
            maior = vetor[i];
        }      
    }

    for (int i = 0; i < tamanho; i++){
        if (vetor[i] == maior){
            quantidade++;
        }      
    }
    printf("Valor: %d\n", maior);
    printf("Quantidade: %d\n", quantidade);

    return 0;
}