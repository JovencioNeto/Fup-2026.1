#include <stdio.h>

struct Pessoa{
    char nome[20];
    int idade;
    char sexo;
};

int main(){
    int N;
    scanf("%d", &N);

    struct Pessoa pessoas[N];
    struct Pessoa mulheres[N];

    for (int i = 0; i < N; i++){
        scanf(" %s", pessoas[i].nome);
        scanf("%d", &pessoas[i].idade);
        scanf(" %c", &pessoas[i].sexo);
    }

    int indiceMulher = 0;
    int temMulher = 0;

    for (int i = 0; i < N; i++){
        if (pessoas[i].sexo == 'f'){
            mulheres[indiceMulher] = pessoas[i];
            indiceMulher++;
            temMulher = 1;
        }
    }

    int indiceMaisVelha = 0;
    int maisVelha = 0;

    for (int i = 0; i < indiceMulher; i++){
        if (mulheres[i].idade > maisVelha){
            indiceMaisVelha = i;
            maisVelha = mulheres[i].idade;
        }
    }

    if (temMulher){
        printf("%s", mulheres[indiceMaisVelha].nome);
    }else{
        printf("nao tem mulher");
    }
    
    printf("\n");
    
}
