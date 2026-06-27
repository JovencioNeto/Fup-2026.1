#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int matricula;
    double IRA;
    char curso[3];
} Aluno;

int main(){
    // printf("Tamanho do int: %d\n", sizeof(int));
    // int *v = malloc(10 * sizeof(int));
    // v = realloc(v,20 * sizeof(int));
    // v = realloc(v,5 * sizeof(int));
    // free(v);

    // v[0] = 1;
    // printf("%d", v[0]);

    printf("%d", sizeof(Aluno));
    Aluno *vetor = malloc(10* sizeof(Aluno));
    printf("%d\n", vetor[0].matricula);
}