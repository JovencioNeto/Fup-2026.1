#include <stdio.h>

int main(){
    char texto[] = {'C', 'a', 's', 'a', '\0'};
    printf("%s\n", texto);

    texto[2] = 'd';
    
    printf("%s\n", texto);

    printf("%s %s \n", texto, texto);

    texto[4] = '!';
    texto[5] = '\0';

    printf("%s%s\n", texto, texto);

    texto[4] = '\n';

    printf("%s%s", texto, texto);
}