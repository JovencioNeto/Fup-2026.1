#include <stdio.h>

int main() {
    int vetor1[50], vetor2[50];
    int n, i, j, temp;
    int ordenada = 1;
    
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

    for (i = 0; i < n; i++) {
        if (vetor1[i] != vetor2[i]){
            ordenada = 0;
            break;
        }
        
    }

    if (ordenada){
        printf("SIM");
    }else{
        printf("NAO");
    }
    
    printf("\n");
    return 0;
}