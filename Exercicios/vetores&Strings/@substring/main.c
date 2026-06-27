#include <stdio.h>

int main() {
    char caracteres[100]; 
    int indice_inicial = 0;
    int qnt_caracteres = 0;

    scanf(" %[^\n]", caracteres);
    scanf(" %d", &indice_inicial);
    scanf("%d", &qnt_caracteres);

    for (int i = 0; i < qnt_caracteres && caracteres[i+indice_inicial] != '\0'; i++){
        printf("%c", caracteres[i+indice_inicial]);
    }

    printf("\n");

    return 0;
}