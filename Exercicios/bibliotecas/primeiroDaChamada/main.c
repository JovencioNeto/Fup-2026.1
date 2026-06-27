#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    int N;
    char texto[100];
    scanf("%d", &N);
    char menor[100] = "zzzzzzzzzzzzzzzz";

    for (int i = 0; i < N; i++){
        scanf("%s", texto);

        if (strcmp(texto,menor) < 0){
            strcpy(menor,texto);
        }
    }
    
    printf("%s", menor);
    printf("\n");

    return 0;
    
}