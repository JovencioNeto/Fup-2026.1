#include <stdio.h>

int main() {
    char texto[51];
    int palindromo = 1;
    int tamanho = 0;

    scanf("%s", texto);

    for (int i = 0; texto[i] != '\0'; i++){
        tamanho++;
    }

    for (int i = 0; texto[i] != '\0'; i++){
        if (texto[i] != texto[tamanho- 1 - i]){
            palindromo = 0;
            break;
        }
    }

    if (palindromo){
        printf("Palindromo");
    }else{
        printf("Nao palindromo");
    }
    
    printf("\n");
    
    return 0;
}