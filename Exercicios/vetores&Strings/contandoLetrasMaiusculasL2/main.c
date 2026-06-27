#include <stdio.h>

int main() {
    char caracteres[50]; 
    char maiusculas = 0;

    scanf(" %[^\n]", caracteres);

    for (int i = 0; caracteres[i] != '\0' ; i++){
        if (caracteres[i] >= 'A' && caracteres[i] <= 'Z'){
            maiusculas++;   
        }
    }
    
    printf("%d\n", maiusculas);

    return 0;
}