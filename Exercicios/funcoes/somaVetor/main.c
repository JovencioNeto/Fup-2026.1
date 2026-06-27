#include <stdio.h>

int soma(int v[], int n){
    // escreva o restante da funcao aqui
    int soma = 0;

    for (int i = 0; i < n; i++){
        soma+=v[i];
    }
    
    return soma;
}

// Nao altere o codigo abaixo
int main(){
    int v[100], n;
    scanf("%d", &n);
    
    for(int i = 0; i < n; i++){
        scanf("%d", &v[i]);
    }
    
    printf("%d\n", soma(v, n));
}