#include <stdio.h>

int main() {
    char texto[100];
    int tamanho = 0;
    scanf("%[^\n]", texto);

    for (int i = 0; texto[i] != '\0'; i++){
        tamanho++;
    }

    for (int i = 0; i < tamanho; i++){
        if (texto[i] == 'a' || texto[i] == 'e' || texto[i] == 'i' ||
            texto[i] == 'o' || texto[i] == 'u') {
            printf("%c", texto[i]);
        }
    }

    printf("\n");

    for (int i = 0; i < tamanho; i++){
        if (!(texto[i] == 'a' || texto[i] == 'e' || texto[i] == 'i' ||
            texto[i] == 'o' || texto[i] == 'u')) {
            printf("%c", texto[i]);
        }
    }

    printf("\n");

    return 0;
}