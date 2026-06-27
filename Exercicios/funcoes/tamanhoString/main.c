#include <stdio.h>
#include <string.h>

int tamanho_string(char S[]){
	// Complete aqui
    int tamanho = strlen(S);
    return tamanho;
}

int main(){
	char S[100];
	//printf("Digite uma string: ");
	scanf("%[^\n]", S);

	int tamanho = tamanho_string(S);
	printf("Tamanho da string: %d\n", tamanho);
	return 0;
}
