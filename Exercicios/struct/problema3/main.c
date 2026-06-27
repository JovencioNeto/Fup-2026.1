#include <stdio.h>
#include <string.h>

struct Aluno{
    char nomes[100];
    int matricula;
    char curso[50];
};

int main(){
    struct Aluno alunos[5];
    
    for (int i = 0; i < 5; i++){
        int matricula;
        char nome[100], curso[50];
        struct Aluno aluno;

        printf("Digite seus dados abaixo estudante de ID %d \n", i + 1);

        printf("Digite seu nome: ");
        scanf(" %[^\n]", nome);

        printf("Digite sua matricula: ");
        scanf("%d", &matricula);

        printf("Digite seu curso: ");
        scanf(" %[^\n]", curso);

        strcpy(aluno.nomes, nome);
        aluno.matricula = matricula;
        strcpy(aluno.curso, curso);

        alunos[i] = aluno;
    }
    
    for (int i = 0; i < 5; i++){
        printf("Dados do estudante de ID %d \n", i + 1);

        printf("Nome: %s\n", alunos[i].nomes);

        printf("Matricula: %d\n", alunos[i].matricula);

        printf("Curso: %s\n", alunos[i].curso);
    }
}

