#include <stdio.h>
#include <ctype.h>

int main(){
    char texto[100];
    scanf("%[^\n]", texto);

    for (int i = 0; texto[i] != '\0'; i++){
        if (isupper(texto[i])){
            texto[i] = tolower(texto[i]);
        }else if(islower(texto[i])){
            texto[i] = toupper(texto[i]);
        }
    }

    printf("%s\n", texto);
    
}