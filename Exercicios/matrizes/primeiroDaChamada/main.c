#include <stdio.h>
#include <string.h>

int main() {
    int N;
    scanf("%d", &N);

    char nomes[N][100];

    for (int i = 0; i < N; i++) {
        scanf("%s", nomes[i]);
    }

    int indiceMenor = 0;

    for (int i = 1; i < N; i++) {
        if (strcmp(nomes[i], nomes[indiceMenor]) < 0) {
            indiceMenor = i;
        }
    }

    printf("%s\n", nomes[indiceMenor]);

    return 0;
}