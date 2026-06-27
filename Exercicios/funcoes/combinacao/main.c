#include <stdio.h>

int fatorial(int n){
    if(n == 0){
        return 1;
    }
    int resultado = 1;
    for(int i = 1; i <= n; i++){
        resultado *= i;
    }
    return resultado;
}

// Escreva a função combinacao aqui

int combinacao(int n, int k){
    int C = (fatorial(n))/(fatorial(k) * fatorial(n-k));
    return C;
}
int main(){
    int n,k;
    // Leia dois inteiros n e k
    scanf("%d %d", &n, &k);
    // Chame a função combinacao e imprima o resultado
    printf("%d\n", combinacao(n,k));
}