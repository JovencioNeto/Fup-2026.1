#include <stdio.h>

int main() {
    char texto[51];
    int tem_a = 0, tem_e = 0, tem_i = 0, tem_o = 0, tem_u = 0;

    scanf(" %[^\n]", texto); 

    for (int i = 0; texto[i] != '\0'; i++){
        if (texto[i] == 'a') tem_a = 1;
        if (texto[i] == 'e') tem_e = 1;
        if (texto[i] == 'i') tem_i = 1;
        if (texto[i] == 'o') tem_o = 1;
        if (texto[i] == 'u') tem_u = 1;
    }

    if (tem_a && tem_e && tem_i && tem_o && tem_u){
        printf("sim\n");
    } else {
        printf("nao\n");
    }

    return 0;
}