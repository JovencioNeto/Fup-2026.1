#include <stdio.h>
#include <string.h>

int main(){
    char A[100];
    char B[100];
    
    scanf("%s %s", A, B);
    
    // Implemente aqui a troca do conteúdo de A com o conteúdo de B
    // Dica: voce pode importar a string.h e usar a funcao strcpy para ajudar
    char temp[100];
    strcpy(temp,A);
    strcpy(A,B);
    strcpy(B,temp);
    
    printf("%s\n%s\n", A, B); // nao altere a ordem dos printfs
    
    
    return 0;
}