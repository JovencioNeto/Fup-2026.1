#include <stdio.h>

int main() {
    int H,L;
     
    scanf("%d", &H);
    scanf("%d", &L);

    int vetor[H];
    
    for (int i = 0; i < H; i++){
        for (int j = 0; j < L; j++){
            printf("*");
        }

        printf("\n");
    }
    return 0;
}