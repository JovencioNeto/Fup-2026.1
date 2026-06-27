#include <stdio.h>

int main() {
    int num;
    int fatorial = 1;
    scanf("%d", &num);
    
    if (num == 0 ){
        printf("%d\n", fatorial);
    }else{
        for (int i = num; i != 1; i--){
            fatorial*= i;
        }

        printf("%d\n", fatorial);
    }
    
    return 0;
}