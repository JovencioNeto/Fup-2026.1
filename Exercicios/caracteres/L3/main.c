#include <stdio.h>

int main(){
    char letra1, letra2, letra3;
    int arrobas = 0;

    scanf(" %c %c %c", &letra1, &letra2, &letra3);

    char vetor[] = {letra1, letra2, letra3};

    for (int i = 0; i < 3; i++){
        if (vetor[i] == '@'){
            arrobas++;
        }
    }

    printf("%d\n", arrobas);

    return 0;
}