#include <stdio.h>

// Função que calcula o tamanho da string.
// Use se quiser, entenda se puder.
int tam_string(char s[]){
    if(*s == 0) return 0;
    return 1 + tam_string(s+1);
}

// Concatena todo o conteudo da string 'orig' no final da string 'dest'.
void concatena_string(char dest[], char orig[]){
    // complete aqui

    int i = tam_string(dest);
    int j = 0;

    while(orig[j] != '\0'){
        dest[i] = orig[j];
        i++;
        j++;
    }

    dest[i] = '\0';
    
}

int main(){
    char string1[100];
    char string2[100];
    scanf("%[^\n] ", string1);
    scanf("%[^\n]", string2);
    printf("Antes\n");
    printf("string1: %s\n", string1);
    printf("string2: %s\n", string2);
    
    
    // funcao que concatena o conteudo de string2 no final de string1
    concatena_string(string1, string2);
    
    printf("Depois\n");
    printf("string1: %s\n", string1);
    printf("string2: %s\n", string2);
    return 0;
}

