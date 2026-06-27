#include <stdio.h>
#include <stdlib.h>

void imprime(char x[]){
    printf("x: %p\n", x);
    printf("&x: %p\n", &x);
    printf("Bem Vindo %s!", x);
}

int main(){
    FILE *arquivo;
    arquivo = fopen("../nome.txt", "r");

    char x[100];
    fscanf(arquivo, "%s", &x);
    imprime(x);

}