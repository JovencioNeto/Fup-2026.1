#include <stdio.h>

int main() {
    int vetor1[50], vetor2[50];
    int n, i, j, temp;
    
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &vetor1[i]);
    }

    for (i = 0; i < n; i++) {
        vetor2[i] = vetor1[i];
    }
    
    for (i = 0; i < n; i++) {
        for (j = 0; j < n-1; j++) {
            if (vetor2[j] > vetor2[j + 1]) {
                temp = vetor2[j];
                vetor2[j] = vetor2[j + 1];
                vetor2[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++){
        printf("%d ", vetor2[i]);
    }
    
    printf("\n");

    for (int i = 0; i < n; i++){
        printf("%d ", vetor1[i]);
    }
    
    printf("\n");

    return 0;
}