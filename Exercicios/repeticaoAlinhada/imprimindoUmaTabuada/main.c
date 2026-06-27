#include <stdio.h>

int main() {

    for (int i = 4; i < 10; i++){
        if (i == 4 || i == 7 || i == 9){
            for (int j = 1; j <= 10 ; j++){
                printf("%dx%d=%d\n", i,j,i*j);
            }
        }

    }
    
    return 0;
}