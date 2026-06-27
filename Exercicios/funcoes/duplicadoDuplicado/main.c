#include <stdio.h>
#include <string.h>

int palavraDuplicada(char texto[]) {
    int tamanho = strlen(texto);

    if (tamanho % 2 != 0) {
        return 0;
    }

    for (int i = 0; i < tamanho / 2; i++) {
        if (texto[i] != texto[i + tamanho / 2]) {
            return 0;
        }
    }

    return 1;
}

int main() {
    char texto[100];

    scanf("%s", texto);

    if (palavraDuplicada(texto)) {
        printf("Sim\n");
    } else {
        printf("Nao\n");
    }

    return 0;
}