#include <stdio.h>

int main(){
    char texto[100];
    int tamanho = 0;

    printf("Digite algum texto: ");
    scanf(" %[^\n]", texto);

    for (int i = 0; texto[i] != '\0'; i++){

        tamanho = i;

        if(texto[i] == '\0'){
            break;
        }       
    }

    printf("%d", tamanho+1);
    
} 