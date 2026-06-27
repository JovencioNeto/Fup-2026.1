#include <stdio.h>

int fatorial(int num){
    if (num == 0){
        return 1;
    }else if (num == 1){
        return num;
    }else{
        int fatorial = 1;

        for (int i = 1; i <= num; i++){
            fatorial*=i;
        }
        return fatorial;
    }
}

int main(){
    int num;
    scanf("%d", &num);

    printf("%d\n", fatorial(num));
}