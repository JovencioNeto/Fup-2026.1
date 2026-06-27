#include <stdio.h>

int main() {
    float vetor[50];
    int n;
    float mediana = 0;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf(" %f", &vetor[i]);
    }

    int indice_meio = n/2;
    int indice_meio2 = indice_meio - 1;
    if (n % 2 == 0){
        mediana = (vetor[indice_meio] + vetor[indice_meio2]) / 2.0;
        printf("%.1f", mediana);
    }else{
        mediana = vetor[indice_meio];
        printf("%.1f", mediana);
    }

    printf("\n");
    return 0;
}