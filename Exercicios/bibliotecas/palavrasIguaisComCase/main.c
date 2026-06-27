#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char texto1[100], texto2[100];

    scanf(" %[^\n]",texto1);
    scanf(" %[^\n]",texto2);

    for (int i = 0; texto1[i] != '\0'; i++){
        texto1[i] = tolower(texto1[i]);
    }

    for (int i = 0; texto2[i] != '\0'; i++){
         texto2[i] = tolower(texto2[i]);
    }
    
    if (strcmp(texto1,texto2) == 0){
        printf("Iguais");
    }else{
        printf("Diferentes");
    }

    printf("\n");

    return 0;
    
}