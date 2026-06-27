#include <stdio.h>

struct Aluno{
    char nome[100];
    float n1,n2,n3;
    float media;
};

int main(){
    int N;

    scanf("%d", &N);

    struct Aluno alunos[N];
    
    for (int i = 0; i < N; i++){
        scanf(" %[^\n]", alunos[i].nome);
        scanf("%f", &alunos[i].n1);
        scanf("%f", &alunos[i].n2);
        scanf("%f", &alunos[i].n3);

        alunos[i].media = (alunos[i].n1 + alunos[i].n2 + alunos[i].n3 ) / 3.0;
    }

    for (int i = 0; i < N; i++){
        for (int j = 0; j < N - 1; j++){
            if (alunos[j].media < alunos[j+1].media){
                struct Aluno temp = alunos[j];
                alunos[j] = alunos[j+1];
                alunos[j+1] = temp;
            }
        }
    }

    for (int i = 0; i < N; i++){
        printf("%d: %s\n", i, alunos[i].nome);
        printf("   Media: %.2f\n", alunos[i].media);
        printf("   N1: %.2f, N2: %.2f, N3: %.2f\n", alunos[i].n1,alunos[i].n2,alunos[i].n3);
    }
    
    
}
