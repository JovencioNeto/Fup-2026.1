#include <stdio.h>

float H(int n){
    float somatorio = 0;

    for (int i = 1; i <= n; i++){
        somatorio+=1.0/i;
    }
        
    return somatorio;
}

int main(){
    int N;
    scanf("%d", &N);
    printf("%.2f", H(N));
}