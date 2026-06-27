#include <stdio.h>
#include <string.h>

int main(){
    char c1, c2;
    scanf(" %c", &c1);
    scanf(" %c", &c2);
    
    if (c1 == c2){
        printf("%c", c1);
    }else if(c1 < c2){
        printf("%c", c1);
    }else{
        printf("%c", c2);
    }
    
    printf("\n");
    return 0;
}