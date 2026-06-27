#include <stdio.h>

int main(){
    int matriz[5][5];

    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            if(i == j){
                printf("Digite um numero para a diagonal da posicao [%d][%d]: ", i, j);
                scanf("%d", &matriz[i][j]);
            } else {
                matriz[i][j] = 0;
            } 
        }
    }

    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            printf("Valor da Matriz na posicao [%d][%d]:%d \n", i, j, matriz[i][j]);
        }
    }
}