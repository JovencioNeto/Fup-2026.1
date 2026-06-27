#include <stdio.h>

int main(){
    int N;
    scanf("%d", &N);

    int vetor[N];

    for(int i = 0; i < N; i++){
        scanf("%d", &vetor[i]);
    }

    int maxFreq = 0;

    for(int i = 0; i < N; ){
        int count = 1;

        while(i + count < N && vetor[i] == vetor[i + count]){
            count++;
        }

        if(count > maxFreq){
            maxFreq = count;
        }

        i += count;
    }

    printf("[ ");

    for(int i = 0; i < N; ){
        int count = 1;

        while(i + count < N && vetor[i] == vetor[i + count]){
            count++;
        }

        if(count == maxFreq){
            printf("%d ", vetor[i]);
        }

        i += count;
    }

    printf("]\n");

    return 0;
}