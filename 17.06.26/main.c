#include <stdio.h>
#include <string.h>

struct Aluno
{
    int matricula;
    char nome[100];
    float IRA;
};   

int main(){
    struct Aluno jovencio;

    jovencio.matricula = 345;
    jovencio.IRA = 9.5;
    strcpy(jovencio.nome, "Jovencio Neto");
    printf("Nome: %s\n", jovencio.nome);
    printf("Matricula: %s\n", jovencio.matricula);
    printf("Ira: %s\n", jovencio.IRA);
}