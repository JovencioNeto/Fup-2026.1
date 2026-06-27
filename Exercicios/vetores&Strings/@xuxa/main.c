#include <stdio.h>

int main(){
    char texto[100];
    int tamanho = 0;

    scanf(" %[^\n]", texto);

    for (int i = 0; texto[i] != '\0' ; i++){
        tamanho++;
    }

    for (int i = tamanho-1; i >= 0; i--){
        printf("%c", texto[i]);
    }    

    printf("\n");

    return 0;
    
}