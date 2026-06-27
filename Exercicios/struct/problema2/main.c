#include <stdio.h>

struct Pessoa {
    char nome[100];
    int idade;
    char endereco[200];
};

int main() {
    struct Pessoa p;

    printf("Nome: ");
    scanf(" %[^\n]", p.nome);

    printf("Idade: ");
    scanf("%d", &p.idade);

    printf("Endereco: ");
    scanf(" %[^\n]", p.endereco);

    printf("\nDados da pessoa:\n");
    printf("Nome: %s", p.nome);
    printf("Idade: %d\n", p.idade);
    printf("Endereco: %s", p.endereco);

    return 0;
}