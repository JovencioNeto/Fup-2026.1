#include <stdio.h>

int main() {
    int tamanho = 0;
    int menor = 0;
    int indice_menor;
     
    scanf("%d", &tamanho);

    int vetor[tamanho];

    for (int i = 0; i < tamanho; i++){
        scanf("%d", &vetor[i]);
    }

    menor = vetor[0];

    for (int i = 0; i < tamanho; i++){
        if (vetor[i] < menor){
            menor = vetor[i];
            indice_menor = i;
        }
        
    }

    printf("%d\n", indice_menor);

    return 0;
}