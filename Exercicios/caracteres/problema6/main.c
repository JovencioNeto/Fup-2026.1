#include <stdio.h>

int main(){
    char texto1[100];
    char texto2[100];
    int tamanho1 = 0, tamanho2 = 0;

    int iguais = 1;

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
        for (int i = 0; texto2[i] != '\0'; i++){

            if(texto1[i] != texto2[i]){
                iguais = 0;
                break; 
            }       
        }

        if (iguais){
            printf("Os textos sao iguais!\n");
        }else{
            printf("Os textos nao sao iguais!\n");
        }
    }else{
        printf("Os textos nao sao iguais!\n");
    }
    
    
} 