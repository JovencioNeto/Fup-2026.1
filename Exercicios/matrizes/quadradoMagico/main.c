#include <stdio.h>

int main() {

    int matriz[3][3];
    int diagonalPrincipal = 0;
    int diagonalSecundaria = 0;
    int ehQuadrado = 0;
    
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    int referencia = 0;

    for (int j = 0; j < 3; j++) {
        referencia += matriz[0][j];
    }

    // que porra que eu to fazendo kkkkkkkkk

    //Linhas Iguais

    for (int i = 0; i < 3; i++){
        int soma = 0;

        for (int j = 0; j < 3; j++){
            soma += matriz[i][j];
        }

        if (soma != referencia){
            printf("nao\n");
            return 0;
        }
        
    }

    //Colunas Iguais

    for (int j = 0; j < 3; j++){
        int soma = 0;

        for (int i = 0; i < 3; i++){
            soma += matriz[i][j];
        }

        if (soma != referencia){
            printf("nao\n");
            return 0;
        }
        
    }

    //Diagonal e subDiagonal
    for (int i = 0; i < 3; i++){
        diagonalPrincipal += matriz[i][i];
        diagonalSecundaria += matriz[i][2 - i];
    }
    
    if (diagonalPrincipal == referencia && diagonalSecundaria == referencia){
        printf("sim");
    }else{
        printf("nao");
    }
    
    printf("\n");
    
}