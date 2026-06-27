#include <stdio.h>

int maior(int a, int b){
    // escreva o restante da funcao aqui
    if (a>b){
        return a;
    }else{
        return b;
    }
    
}


// Nao altere o codigo abaixo //
int main(){
    int a, b;
    scanf("%d %d", &a, &b);

    int m = maior(a,b);
    printf("%d\n", m);
    return 0;
}