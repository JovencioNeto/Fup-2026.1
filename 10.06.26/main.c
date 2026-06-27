#include <stdio.h>

int main(){
    float mat[2][3];

    
    for(int l = 0; l < 2; l++){
        for(int c = 0; c < 3; c++){
            printf("Digite o valor da posicao [%d][%d]: ", l, c);
            scanf("%f", &mat[l][c]);
        }
    }

    for (int l = 0; l < 2; l++){
        for (int c = 0; c < 3; c++){
            printf("Valor da posicao [%d][%d]: %.2f\n", l, c, mat[l][c]);
        }
    }
    
}