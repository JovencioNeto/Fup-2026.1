#include <stdio.h>
#include <ctype.h>

char converte_maiusculo(char c){
    // escreva o corpo da funcao aqui
    if (islower(c)){
        return toupper(c);
    }else if (isupper(c)){
        return c;
    }else{
        return c;
    }
    
}

// Nao altere o codigo abaixo //
int main(){
    char texto[100];
    int i;
    scanf("%[^\n]", texto);
    
    // converte o texto completo para maiusculo
    for(i = 0; texto[i] != '\0'; i++){
        texto[i] = converte_maiusculo(texto[i]);
    }
    
    printf("%s\n", texto);
    
    return 0;
}

