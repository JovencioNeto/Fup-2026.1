#include <stdio.h>

int main(){
    int series = 3, repeticoes = 4;
    int s,r;
    for (s = 1; s <= series; s++){
        printf("Serie: %d \n", s);
        for (r = 1; r <= repeticoes; r++){
            printf(" Repeticao: %d \n", r);
        }
        printf("Descanso...\n");        
    }
    
}