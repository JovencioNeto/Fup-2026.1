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

int arranjo(int n, int k){
    // Complete aqui
    int A = (fatorial(n))/ (fatorial(n-k));
    return A;
}

int main(){
    // Leia os valores inteiros de n e k
    int n,k;
    scanf("%d %d", &n, &k);

    // Chame a função arranjo e imprima o resultado
    printf("%d\n", arranjo(n,k));
}