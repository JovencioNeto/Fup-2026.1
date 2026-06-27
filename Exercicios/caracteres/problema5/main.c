#include <stdio.h>

int main(){
    char texto1[100];
    char texto2[100];
    int tamanho1 = 0, tamanho2 = 0;

    printf("Digite algum texto: ");
    scanf(" %[^\n]", texto1);
    printf("Digite outro texto: ");
    scanf(" %[^\n]", texto2);

    for (int i = 0; texto1[i] != '\0'; i++){

        tamanho1 = i;

        if(texto1[i] == '\0'){
            break;
        }       
    }

    for (int i = 0; texto2[i] != '\0'; i++){

        tamanho2 = i;

        if(texto2[i] == '\0'){
            break;
        }       
    }

    if (tamanho1 == tamanho2){
        printf("O tamanho dos textos sao iguais!\n");
    }else{
        printf("O tamanho dos textos sao diferentes!\n");
    }
    
} 