#include <stdio.h>

int main(){
    char texto[100];
    int tamanho = 0;

    scanf(" %s", texto);

    for (int i = 0; texto[i] != '\0'; i++){
        tamanho++;
    }
    
    int ultima = tamanho -1;
    if (texto[ultima] == 's' || texto[ultima] == 'S'){
        printf("plural\n");
    }else{
        printf("singular\n");
    }
    
}