#include <stdio.h>

int main(){
    int matriz[5][5];
    int diagonalPrincipal = 0;
    int diagonalSecundaria = 0;


    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i = 0; i < 5; i++){
        diagonalPrincipal += matriz[i][i];
        diagonalSecundaria += matriz[i][4 - i];
    }

    int diferenca = diagonalPrincipal - diagonalSecundaria;

    
    printf("%d\n", diferenca);

}