#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct Usuarios{
    char email[100];
    char senha[100];
    char apelido[100];
    int idade;
    float pontos;
};

int main(){
    int N;
    int regra1 = 1;
    int regra2 = 1;
    int regra3 = 1;
    int regra4 = 1;


    scanf("%d", &N);

    struct Usuarios user[N];

    for (int i = 0; i < N; i++){
        scanf(" %s", user[i].email);
        scanf(" %s", user[i].senha);
        scanf(" %s", user[i].apelido);
        scanf("%d", &user[i].idade);
        scanf("%f", &user[i].pontos);
    }
    
    //regra 1

    for (int i = 0; i < N; i++){
        for(int j = i + 1; j < N; j++){
            if (strcmp(user[i].email , user[j].email) == 0){
                regra1 = 0;
            }
        }
    }
    
    //regra2

    for (int i = 0; i < N; i++){

        int tamanho = strlen(user[i].senha);
        int temLetra = 0;
        int temDigito = 0;

        for(int j = 0; user[i].senha[j] != '\0'; j++){
            if (isdigit(user[i].senha[j])){
                temDigito = 1;
            }if (isalpha(user[i].senha[j])){
                temLetra = 1;
            }
        }

        if (tamanho < 4 || temLetra == 0 || temDigito == 0){
            regra2 = 0;
        }
    }

    //regra 3

    for (int i = 0; i < N; i++){
        if (user[i].idade < 12 || user[i].idade > 200){
            regra3 = 0;
        }
    }

    //regra 4

    for (int i = 0; i < N; i++){
        if (user[i].pontos < 0){
            regra4 = 0;
        }
    }

    if (regra1 == 1){
        printf("Regra 1: ok\n");
    }else{
        printf("Regra 1: fail\n");
    }
    
    if (regra2 == 1){
        printf("Regra 2: ok\n");
    }else{
        printf("Regra 2: fail\n");
    }

    if (regra3 == 1){
        printf("Regra 3: ok\n");
    }else{
        printf("Regra 3: fail\n");
    }

    if (regra4 == 1){
        printf("Regra 4: ok\n");
    }else{
        printf("Regra 4: fail\n");
    }
}

