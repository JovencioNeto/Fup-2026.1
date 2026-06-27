#include <stdio.h>

int main() {
    char senha[101]; 
    
    int tam = 0;
    int tem_maiuscula = 0;
    int tem_minuscula = 0;
    int tem_numero = 0;
    int tem_simbolo = 0;
    
    scanf("%[^\n]", senha);

    // calcula o tamanho
    for(int i = 0; senha[i] != '\0'; i++){
        tam++;
    }
    
    // verifica se tem letra maiuscula
    for(int i = 0; senha[i] != '\0'; i++){
        if(senha[i] >= 'A' && senha[i] <= 'Z'){
            tem_maiuscula = 1;
            break;
        }
    }
    
    // verifica se tem letra minuscula
    for(int i = 0; senha[i] != '\0'; i++){
        if(senha[i] >= 'a' && senha[i] <= 'z'){
            tem_minuscula = 1;
            break;
        }
    }

    // verifica se tem número
    for(int i = 0; senha[i] != '\0'; i++){
        if(senha[i] >= '0' && senha[i] <= '9'){
            tem_numero = 1;
            break;
        }
    }

    // verifica se tem simbolo
    for(int i = 0; senha[i] != '\0'; i++){
        if(senha[i] == '!' || senha[i] == '$' || senha[i] == '@'|| senha[i] == '@'){
            tem_simbolo = 1;
            break;
        }
    }

    if (tam >= 6 && tem_maiuscula && tem_minuscula && tem_numero && tem_simbolo) {
        printf("Senha forte\n");
    } else {
        printf("Senha fraca\n");
    }

    return 0;
}