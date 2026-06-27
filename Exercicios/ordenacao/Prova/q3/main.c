#include <stdio.h>

int main(){
    char texto[100];
    int a = 0, b = 0;
    scanf(" %s", texto);

    for (int i = 0; texto[i] != '\0'; i++){
        if(texto[i] == 'a' || texto[i]== 'A'){
            a++;
        }else{
            b++;
        }
    }
    
    if (a > b){
        printf("%d\n", b);
    }else if(b > a){
        printf("%d\n", a);
    }else if(a == b){
        printf("%d\n", a);
    }else{
        printf("0\n");
    }
    
    
}