#include <stdio.h>

int main() {
    char texto[50]; 


    scanf(" %[^\n]", texto);

    for (int i = 0; texto[i] != '\0'; i++){
        
        if (texto[i] == 'r' ||  texto[i] == 'R'){
            if(texto[i] == 'R'){
                texto[i] = 'L';
                printf("%c", texto[i]);
            }else{
                texto[i] = 'l';
                printf("%c", texto[i]);
            }   
        }else{
            printf("%c", texto[i]);
        }
        
    }

    printf("\n");

    return 0;
}