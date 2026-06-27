#include <stdio.h>

struct Usuarios{
    char email[100];
    char senha[100];
    char apelido[100];
    int idade;
    float pontos;
};

int main(){
    int N;
    int adultos;
    scanf("%d", &N);

    struct Usuarios user[N];

    for (int i = 0; i < N; i++){
        scanf(" %s", user[i].email);
        scanf(" %s", user[i].senha);
        scanf(" %s", user[i].apelido);
        scanf("%d", &user[i].idade);
        scanf("%f", &user[i].pontos);
    }
    
    for (int i = 0; i < N; i++){
        if (user[i].idade >= 18){
            adultos++;
        }
    }
    
    printf("%d \n", adultos);
}

