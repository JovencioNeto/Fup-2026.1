#include <stdio.h>

int main() {
    char maria[101]; 
    char respostas[101];

    int respostas_certas = 0;

    scanf("%[^\n]", maria);
    scanf(" %[^\n]", respostas);

    for (int i = 0; maria[i] != '\0' ; i++){
        if (maria[i] == respostas[i]){
            respostas_certas++;   
        }
    }
    
    printf("%d\n", respostas_certas);

    return 0;
}