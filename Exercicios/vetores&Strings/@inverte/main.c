#include <stdio.h>

int main(){
    char texto;

    scanf(" %[^\n]", texto);

    if (texto >= 'a' && texto <= 'z'){
        printf("%s\n", texto+32);
    }else if(texto >= 'A' && texto <= 'Z'){
        printf("%s\n", texto-32);
    }else{
        printf("%s\n", texto);
    }

    return 0;
    
}