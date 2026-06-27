#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int h[N];

    for (int i = 0; i < N; i++){
        scanf("%d", &h[i]);
    }

    int count = 0;
    int maior = -1; 

    for (int i = 0; i < N; i++){
        if (h[i] > maior){
            count++;
            maior = h[i];
        }
    }

    printf("%d\n", count);

    return 0;
}