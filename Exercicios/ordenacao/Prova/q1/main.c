#include <stdio.h>

int main(){
    int a = 2, b = 3;
    b = a + b;
    if(a > 5){
        a = a + 1;
    } else {
        b = b + 1;
    }
    while(a != 100){
        a++;
    }
    int c = a * b;
    
    printf("%d\n", c);

    // 600
    
    // Revisão

    a = 5, b = 2;

    while (b < 10){
        a = a + b;
        b = b + 2;
    }
    // a = 7
    // b = 4
    // a = 11
    // b = 6
    // a = 17
    // b = 8
    // a = 25
    // b = 10

    if (a % 2 == 0){
        a = a / 2;
    } else {
        a = a + 3;
    }

    // a = 28

    
    printf("%d\n", a);

    a = 3, b = 4;

    while (a < 20){
        a = a + b;
        b++;
    }
    // a = 7 e b = 5
    // a = 12 e b = 6
    // a = 18 e b = 7
    // a = 25 e b = 8

    if (b % 2 == 0){
        a = a - 5;
    } else {
        a = a + 5;
    }

    printf("%d\n", a);

    //20
}



