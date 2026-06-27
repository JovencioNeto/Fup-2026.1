#include <stdio.h>

int main() {
    int N;
    int diferente = 1;

    scanf("%d", &N);

    int num[N];

    for (int i = 0; i < N; i++){
        scanf("%d", &num[i]);
    }
    
    for (int i = 0; i < N-1; i++){
        for (int j = i + 1; j < N; j++){
            if (num[i] == num[j]){
                diferente = 0;
            }
        }
    }

    if (diferente){
        printf("Todos diferentes\n");
    }else{
        printf("Algum elemento repete\n");
    }

    return 0;
}