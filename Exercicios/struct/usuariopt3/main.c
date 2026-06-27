#include <stdio.h>
#include <string.h>

struct Usuarios{
    char email[100];
    char senha[100];
    char apelido[100];
    int idade;
    float pontos;
};

int main(){
    char emailLogin[100];
    char senhaLogin[100];

    int Login = 0;
    int indiceUserLogin;

    scanf(" %s", emailLogin);
    scanf(" %s", senhaLogin);

    int N;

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
        if (strcmp(emailLogin, user[i].email) == 0 && strcmp(senhaLogin, user[i].senha) == 0){
            Login = 1;
            indiceUserLogin = i;
            break;
        }
    }

    if (Login){
        printf("%s\n", user[indiceUserLogin].apelido);
        printf("%d\n", user[indiceUserLogin].idade);
        printf("%.2f\n", user[indiceUserLogin].pontos);
    }else{
        printf("Email ou senha incorretos\n");
    }
    
}

