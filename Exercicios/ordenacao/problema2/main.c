#include <stdio.h>

int main() {
    int n, i, j, temp;
    
    scanf("%d", &n);

    int vetor[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &vetor[i]);
    }
    
    for (i = 0; i < n; i++) {
        for (j = 0; j < n-1; j++) {
            if (vetor[j] > vetor[j + 1]) {
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++){
        printf("%d ", vetor[i]);
    }
    
    printf("\n");
    return 0;
}