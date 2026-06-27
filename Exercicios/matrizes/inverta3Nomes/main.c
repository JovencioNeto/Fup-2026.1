#include <stdio.h>

int main() {

    char nomes[3][100];

    for (int i = 0; i < 3; i++){
        scanf(" %s", nomes[i]);
    }
    
    for (int i = 2; i >= 0; i--) {
        printf("%s\n", nomes[i]);
    }
}