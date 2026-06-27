#include <stdio.h>

int main(){
    int N;
    int casais = 0;

    scanf("%d", &N);

    int vetor[N];

    for (int i = 0; i < N; i++){
        scanf("%d", &vetor[i]);
    }

    for (int i = 0; i < N-1; i++){
        if (vetor[i] > 0){
            for (int j = 1; j < N; j++){
                if (-vetor[i] == vetor[j]){
                    casais++;
                    vetor[i] == 0;
                    vetor[j] == 0;
                    break;
                }
            }  
        }
    }

    printf("%d\n", casais);

    return 0;
}