#include <stdio.h>

int main(){
    int num1, num2;
    char sinal;

    scanf("%d %c %d", &num1, &sinal, &num2);

    if (sinal == '+'){
        printf("%d", num1 + num2);
    }else if (sinal == '-'){
        printf("%d", num1 - num2);
    }else if (sinal == '*'){
        printf("%d", num1 * num2);
    }else if (sinal == '/'){
        if (num2 == 0){
            printf("ERRO");
        }else{
            printf("%d", num1 / num2);
        }
    }

    printf("\n");

    return 0;
    
}