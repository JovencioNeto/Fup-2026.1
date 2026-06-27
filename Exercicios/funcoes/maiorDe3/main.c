#include <stdio.h>

int maior(int a, int b, int c){
    // escreva o restante da funcao aqui
    if (a > b && a > c){
        return a;
    }else if (b>a && b>c){
        return b;
    }else{
        return c;
    }   
}

// Nao altere o codigo abaixo //
int main(){
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int m = maior(a, b, c);
    printf("%d\n", m);
    return 0;
}