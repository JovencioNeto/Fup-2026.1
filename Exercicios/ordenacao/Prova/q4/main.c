#include <stdio.h>

int main(){
    int N, X;
    int existe = 0;
    int n1,n2;
    scanf("%d", &N);
    scanf("%d", &X);

    int vetor[N];

    for (int i = 0; i < N; i++){
        scanf("%d", &vetor[i]);
    }

    for (int i = 0; i < N; i++){
        for (int j = 1; j < N; j++){
            if (vetor[i] + vetor [j] == X) {
                existe = 1;
                n1 = i;
                n2 = j;
                break;
            }
        }
    }
     
    if (existe){
        printf("%d %d", n1,n2);
    }else{
        printf("-1");
    }
    
}