#include <stdio.h>

int main() {
    int i, j;
    int tamanho = 0;

    char texto[100];

    scanf("%s", texto);
    scanf("%d %d", &i, &j);

    for (int z = 0; texto[z] != '\0'; z++){
        tamanho++;
    }
    
    int valorI = texto[i];
    int valorJ = texto[j];

    texto[i] = valorJ;
    texto[j] = valorI;

    printf("%s\n", texto);
    
    return 0;
}