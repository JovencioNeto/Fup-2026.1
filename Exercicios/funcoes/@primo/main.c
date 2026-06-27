#include <stdio.h>
#include <ctype.h>

int primo(int n){
    // escreva o corpo da funcao aqui
    if (n == 1){
        return n;
    }else{
        for (int i = 2; i < n; i++){
            if (n % i == 0){
                return 0;
                break;
            }      
        }

        return 1;
    }
    
}

// Nao altere o codigo abaixo //
int main(){
    int n;
    scanf("%d", &n);

    printf("%d\n", primo(n));
    
    return 0;
}

