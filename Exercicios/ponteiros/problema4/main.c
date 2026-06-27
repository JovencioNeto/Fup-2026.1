#include <stdio.h>

void swap(int *A, int *B){

    int temp = *A;
    *A = *B;
    *B = temp;

    printf("O valor de A e B eh: %d %d", *A, *B);

    return 0;
}

int main(){
    int A;
    int B;

    printf("Digite dois valores para A e B: ");
    scanf("%d %d", &A, &B);
    
    swap(&A,&B);
    
    return 0;
}