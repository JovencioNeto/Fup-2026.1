#include <stdio.h>
#include <string.h>

struct Restaurante{
    char nome[21];
    int pontos;
};

int main() {
    int N;
    scanf("%d", &N);

    struct Restaurante atual, melhor;

    scanf("%s %d", melhor.nome, &melhor.pontos);

    for(int i = 1; i < N; i++) {
        scanf("%s %d", atual.nome, &atual.pontos);

        if(atual.pontos > melhor.pontos) {
            melhor = atual;
        }
        else if(atual.pontos == melhor.pontos && strcmp(atual.nome, melhor.nome) < 0) {
            melhor = atual;
        }
    }

    printf("%s\n", melhor.nome);

    return 0;
}