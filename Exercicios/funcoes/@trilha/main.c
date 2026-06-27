#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int melhorTrilha = 1;
    int menorEsforco = 1000000000;

    for (int i = 1; i <= N; i++) {
        int M;
        scanf("%d", &M);

        int h[1000];

        for (int j = 0; j < M; j++) {
            scanf("%d", &h[j]);
        }

        int esforcoIda = 0;
        int esforcoVolta = 0;

        for (int j = 0; j < M - 1; j++) {
            if (h[j + 1] > h[j]) {
                esforcoIda += h[j + 1] - h[j];
            }
        }

        for (int j = M - 1; j > 0; j--) {
            if (h[j - 1] > h[j]) {
                esforcoVolta += h[j - 1] - h[j];
            }
        }

        int menor;

        if (esforcoIda < esforcoVolta) {
            menor = esforcoIda;
        } else {
            menor = esforcoVolta;
        }

        if (menor < menorEsforco) {
            menorEsforco = menor;
            melhorTrilha = i;
        }
    }

    printf("%d\n", melhorTrilha);

    return 0;
}