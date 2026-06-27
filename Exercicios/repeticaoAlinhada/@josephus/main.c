#include <stdio.h>

int main() {
    int N,X;

    scanf("%d", &N);
    scanf("%d", &X);

    int vetor[N];
    
    for (int i = 0; i < N; i++){
        vetor[i]= i + 1;
    }
    
    int tamanho = N;
    int pos = X - 1;

    while(tamanho > 1){
        int morto = (pos + 1) % tamanho;

      
        for(int i = morto; i < tamanho - 1; i++){
            vetor[i] = vetor[i + 1];
        }

        tamanho--;

     
        if(morto == tamanho){
            pos = 0;
        } else {
            pos = morto;
        }
    }

    printf("%d\n", vetor[0]);

    return 0;
}