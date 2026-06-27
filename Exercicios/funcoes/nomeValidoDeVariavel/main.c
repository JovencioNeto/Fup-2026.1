#include <stdio.h>
#include <ctype.h>

int variavelValida(char c, int i){
    if (i == 0){
        if (isalpha(c) || c == '_'){
            return 1;
        }else{
            return 0;
        }
    }else{
        if (isalpha(c) || c == '_' || isalnum(c)){
            return 1;
        }else{
            return 0;
        }
    }
}

// Nao altere o codigo abaixo //
char main(){
    char texto[100];
    int ehValidoPrimeiro = 0, ehValidoDemais = 1;
    scanf("%s", texto);
    
    ehValidoPrimeiro = variavelValida(texto[0], 0);

    for (int i = 1; texto[i] != '\0'; i++){
        if (ehValidoDemais == 0){
            break;
        }else{  
            ehValidoDemais = variavelValida(texto[i], i);
        }
    }
    
    if (ehValidoPrimeiro && ehValidoDemais){
        printf("Valido");
    }else{
        printf("Invalido");
    }
    

    printf("\n");
    
    return 0;
}
