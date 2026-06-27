#include <stdio.h>

int main() {
    int tamanho = 0;
    char num[101];
    int leds[10] = {6,2,5,5,4,5,6,3,7,6};

    scanf("%d", &tamanho);

    for (int i = 0; i < tamanho; i++) {
        scanf("%s", num);

        int total = 0;

        for (int i = 0; num[i] != '\0'; i++) {
            int digito = num[i] - '0';
            total += leds[digito];
        }

        printf("%d leds\n", total);
    }

    return 0;
}