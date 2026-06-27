#include <stdio.h>

/* EXEMPLO: print_tabuada(5) deve exibir:
5x1=5
5x2=10
5x3=15
5x4=20
5x5=25
5x6=30
5x7=35
5x8=40
5x9=45
5x10=50
*/

void printa_tabuada(int x){
    // escreva do codigo para 
    // printe os valores usando printf
    for (int i = 1; i <= 10; i++){
        printf("%dx%d=%d\n", x,i,x*i);
    }
}

// Nao altere o codigo abaixo
int main(){
    printf("Tabuada de 1:\n");
    printa_tabuada(1);
    
    printf("Tabuada de 2:\n");
    printa_tabuada(2);
    
    printf("Tabuada de 3:\n");
    printa_tabuada(3);
    
    printf("Tabuada de 4:\n");
    printa_tabuada(4);
    
    printf("Tabuada de 5:\n");
    printa_tabuada(5);
    
    printf("Tabuada de 6:\n");
    printa_tabuada(6);
    
    printf("Tabuada de 7:\n");
    printa_tabuada(7);

    printf("Tabuada de 8:\n");
    printa_tabuada(8);

    printf("Tabuada de 9:\n");
    printa_tabuada(9);
}


