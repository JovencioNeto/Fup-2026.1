#include <stdio.h>

int main() {
    int N;
    int maior = -1;

    scanf("%d", &N);

    char nomes[N][100];
    int votos[N];

    for (int i = 0; i < N; i++){
        scanf("%s %d", nomes[i], &votos[i]);

        if (votos[i] > maior){
            maior = votos[i];
        }
    }

    for (int i = 0; i < N; i++){
        if (votos[i] == maior){
            printf("%s\n", nomes[i]);
        }
        
    }
}