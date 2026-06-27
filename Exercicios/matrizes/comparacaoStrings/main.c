#include <stdio.h>
#include <string.h>

int main(){
    char nomes [2][100];

    for (int i = 0; i < 2; i++){
        scanf("%s", nomes[i]);
    }
    
    if(strcmp(nomes[0],nomes[1]) < 0){
        printf("%s", nomes[0]);
    }else{
        printf("%s", nomes[1]);
    }

    printf("\n");
}