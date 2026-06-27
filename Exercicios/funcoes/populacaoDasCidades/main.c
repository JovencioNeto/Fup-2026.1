#include <stdio.h>

int binoretabaComMaisGente(int a, int b){
    // complete o codigo da funcao //
    int anos;

    if (a == b){
        return 1;
    }else{
        for (anos = 0; b < a; anos++){
            b*=3;
            a*=2;
        }
    }
    return anos;
}


// Nao altere o codigo abaixo //
int main(){
    int a,b;
    scanf("%d %d", &a, &b);
    printf("%d\n", binoretabaComMaisGente(a, b));
    return 0;
}
