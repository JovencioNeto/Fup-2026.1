#include <stdio.h>

void soma(int *A, int *B){

    *A*=2;
    *B*=2;
    
    printf("A soma do dobro A e B eh: %d", *A+*B);
}

int main(){
    int A;
    int B;

    printf("Digite dois valores para A e B: ");
    scanf("%d %d", &A, &B);
    
    soma(&A,&B);
    
    return 0;
}