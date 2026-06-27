#include <stdio.h>

int ehQuadradoPerfeito(int n){
    // complete o codigo da funcao //
    for (int i = 1; i <= n; i++){
        if (i*i == n){
            return 1;
        }
    }

    return 0;
}


// Nao altere o codigo abaixo //
int main(){
    int n;
    scanf("%d", &n);
    
    if (ehQuadradoPerfeito(n)){
        printf("sim");
    }else{
        printf("nao");
    }

    printf("\n");
    
    return 0;
}
