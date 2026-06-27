#include <stdio.h>

int main() {
    char num[4];
    scanf("%[^\n]", num);

    int resultado = (num[0] - '0') * 100 + (num[1] - '0') * 10 + (num[2] - '0');

    printf("%d\n", resultado * 2);

    return 0;
}