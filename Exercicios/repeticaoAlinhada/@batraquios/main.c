#include <stdio.h>

int main() {
    int v1[51],v2[51];
    int N1, N2;
    int estaContido = 0;

    scanf("%d", &N1);


    for (int i = 0; i < N1; i++){
        scanf("%d", &v1[i]);
    }

    scanf("%d", &N2);

    for (int i = 0; i < N2; i++){
        scanf("%d", &v2[i]);
    }

    for (int i = 0; i < N1; i++){
        for (int j = 0; j < N2; j++){
            if (v1[i] == v2[j]){
                estaContido++;
                break;
            }
        }
    }
    
    if (estaContido == N1){
        printf("sim");
    }else{
        printf("nao");
    }

    printf("\n");
    
    return 0;
}