#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

// Funcao para sortear uma palavra de um arquivo
// Nao precisa alterar
void sorteia_palavra_arquivo(char dest[], char nome_arquivo[]){
    char palavras[1000][50];
    int qtd = 0;
    FILE *file = fopen(nome_arquivo, "r");
    if (file == NULL) { // verifica se houve erro ao abrir o arquivo
        printf("Erro ao abrir o arquivo.\n");
        exit(1);
    }
    // scanf ou fscanf retornam 1 quando conseguem ler uma palavra
    // podemos aproveitar isso para ler até o arquivo acabar
    while (fscanf(file, "%s ", palavras[qtd]) == 1) {
        qtd++;
    }
    fclose(file);
    // sorteio da palavra
    srand(time(NULL)); // inicializa o gerador de números aleatórios
    int indice = rand() % qtd; // escolhe um índice aleatório entre 0 e qtd-1
    strcpy(dest, palavras[indice]); // copia a palavra sorteada para dest
}

// Limpa a tela dos printfs (somente Linux)
void limpar_tela(){
    system("clear");
}

int main(){
    char palavra_secreta[50]; // palavra verdadeira que ta escondida
    int vidas = 6; // vidas que a pessoa tem

    sorteia_palavra_arquivo(palavra_secreta, "palavras.txt");

    // Jogo da forca não sei se tão funcional

    char palavra_oculta[50]; // palavra que a o usuario vai tentando descobrir
    int tamanho = strlen(palavra_secreta); // tamanho da palavra verdadeira

    // quantidade de * que vai ter dependendo do tamanho
    for(int i = 0; i < tamanho; i++){
        palavra_oculta[i] = '*';
    }

    palavra_oculta[tamanho] = '\0'; // precisei fazer isso daqui pq tava dando ruim, pq o computador 
                                    // enetendia que era lixo na memoria e retornava uns valores estranhos

    while(vidas > 0){

        printf("Palavra: %s\n", palavra_oculta);
        printf("Vidas restantes: %d\n", vidas);

        char letra;
        printf("Digite uma letra: ");
        scanf(" %c", &letra);

        int acertou = 0; // acertou 0 é pq não acertou e acertou 1 é pq acertou 
        //Roda todo o vetor em busca da letra certa
        for(int i = 0; i < tamanho; i++){
            if(palavra_secreta[i] == letra){
                palavra_oculta[i] = letra;
                acertou = 1;
            }
        }

        
        if(acertou){
            printf("Voce acertou, cuidados nas proximas tentativas hehehe\n");
        }else{
            printf("Voce errou, deixa de ser burro e tenta de novo\n");
            printf("Vai perder uma vida pra deixar de ser um trouxa\n");
            vidas--;
        }

        if(strcmp(palavra_secreta, palavra_oculta) == 0){
            if (strcmp(palavra_secreta, "jovencio") == 0){
                printf("Voce foi tao sortudo que conseguiu descobrir o nome do criador dessa aplicacao\n");
                printf("+10000 aura\n");
                return 0;
            }else if(strcmp(palavra_secreta, "claro") == 0){
                printf("Voce foi tao sortudo que conseguiu descobrir o nome do melhor professor de FUP\n");
                printf("Aura infinita pra voce meu patrao\n");
                return 0;
            }else{
                printf("Dessa vez voce venceu, mas saiba que foi sorte e nada mais que isso\n");
                printf("A palavra era: %s\n", palavra_secreta);
                return 0;
            }
        }
    }

    printf("Voce perdeu trouxa, e vai tomando que a maqunia venceu hahaha\n");
    printf("A palavra era: %s\n", palavra_secreta);

    return 0;
}