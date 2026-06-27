#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    int valor;
    int somaJedi = 0, somaSith = 0;

    for (int i = 0; i < T; i++){
        scanf("%d", &valor);

        if (i < T / 2){
            somaJedi += valor;
        } else {
            somaSith += valor;
        }
    }

    if (somaJedi > somaSith){
        printf("Jedi\n");
    } else if (somaSith > somaJedi){
        printf("Sith\n");
    } else {
        printf("Empate\n");
    }

    return 0;
}