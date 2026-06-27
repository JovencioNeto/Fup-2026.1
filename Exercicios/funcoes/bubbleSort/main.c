#include <stdio.h>

// implementa a funcao que recebe dois inteiros por referencia
// e troca os valores apenas se o primeiro for maior
void troca_se_maior(int *a, int *b)
{
    if (*a > *b){
        int temp = *a;
        *a = *b;
        *b = temp;
    }
}

int main() {
    int vetor[100];
    int n, i, j, temp;

    // leitura do vetor
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }

    // Bubble Sort
    for (i = 0; i < n; i++) {
        for (j = 0; j < n-1; j++) {
            // chame a funcao aqui para trocar vetor[j] com vetor[j+1]
            troca_se_maior(&vetor[j], &vetor[j+1]);
        }
    }
    // Fim do Bubble Sort


    printf("\nVetor depois de ordenar:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    return 0;
}