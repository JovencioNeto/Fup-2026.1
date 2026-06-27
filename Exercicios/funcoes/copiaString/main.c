#include <stdio.h>


void copia_string(char dest[], char orig[]){
    // Complete essa funcao

    for (int i = 0; orig[i] != '\0' ; i++){
        /* code */
        dest[i] = orig[i];
    }
    
}

int main(){
    char string1[100];
    char string2[100] = "";
    scanf("%[^\n]", string1);
    printf("Antes\n");
    printf("string1: %s\n", string1);
    printf("string2: %s\n", string2);
    
    
    // Agora chame a funcao copia_string para copiar o conteudo de string1 para string2
    copia_string(string2,string1);
    
    printf("Depois\n");
    printf("string1: %s\n", string1);
    printf("string2: %s\n", string2);
    return 0;
}
