#include <stdio.h>

int main(){
    char texto[100];

    printf("Digite algum texto: ");
    scanf(" %[^\n]", texto);

    printf("%s", texto);
    
}