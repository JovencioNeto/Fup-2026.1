#include <stdio.h>
#include <ctype.h>

int main() {

    char frase[101];

    scanf("%[^\n]", frase);

    int temLetra = 0;
    int temPonto = 0;
    int primeira = 1;

    for (int i = 0; frase[i] != '\0'; i++) {

        if (frase[i] == ' ') {

            if (!primeira) {
                printf(" ");
            }

            if (temLetra) {
                printf("str");
            }
            else if (temPonto) {
                printf("float");
            }
            else {
                printf("int");
            }

            primeira = 0;

            temLetra = 0;
            temPonto = 0;
        }
        else {

            if (isalpha(frase[i])) {
                temLetra = 1;
            }

            if (frase[i] == '.') {
                temPonto = 1;
            }
        }
    }

    if (!primeira) {
        printf(" ");
    }

    if (temLetra) {
        printf("str");
    }
    else if (temPonto) {
        printf("float");
    }
    else {
        printf("int");
    }

    printf("\n");

    return 0;
}