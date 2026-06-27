#include <stdio.h>

int main() {
    char num[51];
    int par = 1;
    int tamanho = 0;

    scanf("%[^\n]", num);

    for (int i = 0; num[i] != '\0'; i++){
        tamanho++;
    }

    if (num[tamanho-1] % 2 != 0){
        par = 0;
    }

    if(par){
        printf("Par\n");
    }else{
        printf("Impar\n");
    }
    return 0;
}