#include <stdio.h>

int main() {
    int T, X;
    

    scanf("%d", &T);
    
    for (int i = 0; i < T; i++){
        int fatorial = 1;
        scanf("%d", &X);
        if (X == 0 ){
            printf("%d\n", fatorial);
        }else{
            for (int j = X; j != 1; j--){
                fatorial*= j;
            }
            printf("%d\n", fatorial);
        }
    }
    return 0;
}