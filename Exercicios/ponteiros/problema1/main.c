#include <stdio.h>

int main(){
    int num1 = 1;
    float num2 = 6;
    char c = 'a';

    int *n1 = &num1;
    float *n2 = &num2;
    char *c1 = &c;

    printf("%d\n", num1);
    printf("%.2f\n", num2);
    printf("%c\n", c);

    *n1 = 10;
    *n2 = 6.7;
    *c1 = 'b';

    printf("%d\n", num1);
    printf("%.2f\n", num2);
    printf("%c\n", c);

    return 0;
}