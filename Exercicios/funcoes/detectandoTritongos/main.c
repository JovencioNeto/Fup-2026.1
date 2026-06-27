#include <stdio.h>
#include <ctype.h>

int eh_vogal(char c){
    // escreva o corpo da funcao aqui
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
        return 1;
    }else{
        return 0;
    }
    
}
char tritongo(char a, char b, char c){
    // complete o codigo da funcao //
    
    if (eh_vogal(a) && eh_vogal(b) && eh_vogal(c)){
        return 1;
    }
    return 0;
}

// Nao altere o codigo abaixo //
char main(){
    char texto[100];
    int ehTritongo = 0;
    scanf("%s", texto);
    
    for (int i = 0; texto[i] != '\0'; i++){
        ehTritongo = tritongo(tolower(texto[i]), tolower(texto[i+1]), tolower(texto[i+2]));

        if (ehTritongo){
            break;
        }
    }
    
    if (ehTritongo){
        printf("SIM");
    }else{
        printf("NAO");
    }
    

    printf("\n");
    
    return 0;
}
