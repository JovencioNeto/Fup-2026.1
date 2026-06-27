#include <stdio.h>
#include <string.h>

int main(){
    char texto1[100], texto2[100];
    scanf(" %[^\n]", texto1);
    scanf(" %[^\n]", texto2);
    
    if (strcmp(texto1,texto2) == 0){
        printf("Iguais");
    }else{
        printf("Diferentes");
    }
    
    printf("\n");
    return 0;
}