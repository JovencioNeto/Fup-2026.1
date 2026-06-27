#include <stdio.h>

int main() {
    int vetor[6];
    int matriz[4][4] = {
        {1, 9, 27, 23},
        {34, 20, 37, 47},
        {30, 87, 55, 69},
        {13, 60, 99, 66}
    };

    int seRepetem = 0;

    for (int i = 0; i < 6; i++){
        scanf("%d", &vetor[i]);
    }

    int num = 0;

    while (num != 6){
        
        for (int i = 0; i < 4; i++){
            for (int j = 0; j < 4; j++){
                if (vetor[num] == matriz[i][j]){
                    seRepetem++;
                    break;
                }
                
            }
            
        }
        
        num++;
    }

    printf("%d\n", seRepetem);
    
    

}