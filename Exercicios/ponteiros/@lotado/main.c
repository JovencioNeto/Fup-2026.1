#include <stdio.h>

int main(){
    int C,M,quantidade = 0;

    scanf("%d", &C);
    
    
    while (quantidade != C*2){
        scanf("%d", &M);
        quantidade+=M;

        if (quantidade == 0){
            printf("vazio");
        }else if(quantidade < C){
            printf("ainda cabe");
        }else if(quantidade == C*2){
            printf("hora de partir");
        }else{
            printf("lotado");
        }
        
        printf("\n");
    }
    
    
    return 0;
}