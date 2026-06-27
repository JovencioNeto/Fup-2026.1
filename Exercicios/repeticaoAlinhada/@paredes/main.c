#include <stdio.h>

int main() {
    int N;
    int Q;

    scanf("%d %d", &N, &Q);

    int casas[N];

    for (int i = 0; i < N; i++){
        casas[i] = 0;
    }

    for (int i = 0; i < Q; i++){
        int A, B, L;
        scanf("%d %d %d", &A, &B, &L);

        for (int j = A; j <= B; j++){
            casas[j] += L;
        }
    }

    for (int i = 0; i < N; i++){
        printf("%d", casas[i]);
        if (i < N - 1) printf(" ");
    }
    printf("\n");

    return 0;
}