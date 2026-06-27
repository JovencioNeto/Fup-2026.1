#include <stdio.h>

int main() {
    char caracteres[101]; 
    char digitos = 0;

    scanf(" %[^\n]", caracteres);

    for (int i = 0; caracteres[i] != '\0' ; i++){
        if (caracteres[i] >= '0' && caracteres[i] <= '9'){
            digitos++;   
        }
    }
    
    printf("%d\n", digitos);

    return 0;
}