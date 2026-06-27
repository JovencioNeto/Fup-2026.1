#include <stdio.h>

int main(){
    float matriz[3][6];
    float vetorsoma[6];
    float vetorMedia[2];

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 6; j++){
            printf("Digite um numero para a posicao [%d][%d]: ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }

    // a)
    for (int j = 1; j < 6; j+=2){
        float soma = 0;
        for (int i = 0; i < 3; i++) {
            soma += matriz[i][j];
        }
        vetorsoma[j/2] = soma;

    }

    for (int i = 1; i < 6; i+=2){
        printf("Soma da coluna %d: %.2f\n", i, vetorsoma[i/2]);
    }

    // b)
    float media = 0;

    for (int i = 0; i < 3; i++){
        media += matriz [i][2];
        
    }

    vetorMedia[0] = media / 3.0;

    media = 0;

    for (int i = 0; i < 3; i++){
        media += matriz [i][4];
    }

    vetorMedia[1] = media / 3.0;

    printf("A media da coluna 2 eh: %.2f \n", vetorMedia[0]);
    printf("A media da coluna 4 eh: %.2f \n", vetorMedia[1]);
    printf("A soma das medias da coluna 2 e 4 eh: %.2f \n", (vetorMedia[0] + vetorMedia[1] ) / 2.0);

    // c)
    float soma = 0;
    for (int j = 1; j <= 2; j++){
        for (int i = 0; i < 3; i++) {
            soma += matriz[i][j];
        }
    }

    for (int i = 0; i < 3; i++){
        matriz[i][6] = soma;
    }
    

    // d)

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 6; j++){
            printf("Valor da matriz na posicao [%d][%d]: %.2f \n", i, j, matriz[i][j]);
        }
    }
    

}