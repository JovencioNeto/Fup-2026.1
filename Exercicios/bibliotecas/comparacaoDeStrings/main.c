#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char texto1[100], texto2[100];

    scanf(" %[^\n]",texto1);
    scanf(" %[^\n]",texto2);

    if (strcmp(texto1,texto2) < 0){
        printf("%s", texto1);
    }else{
        printf("%s", texto2);
    }
    
    printf("\n");

    return 0;
    
}