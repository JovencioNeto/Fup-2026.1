#include <stdio.h>

int main(){
    int matriz[3][3];
    int ehSimetrica = 1;


    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            if (matriz[i][j] != matriz[j][i]){
                ehSimetrica = 0;
            }
        }
    }
    
    if (ehSimetrica){
        printf("sim");
    }else{
        printf("nao");
    }
    


    printf("\n");

}