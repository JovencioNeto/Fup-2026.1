#include <stdio.h>

// Remove o ultimo elemento do vetor atualizando seu tamanho
// Nao faca nada se o tamanho ja for 0
void remove_final(int V[], int *tam){
    // Complete aqui
    if (*tam > 0){
        (*tam)--;
    }

}

int main(){
    int vetor[100];
    int n;
    
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        scanf("%d", &vetor[i]);
    }
    
    printf("Vetor antes:[ ");
    for(int i = 0; i < n; i++){
      printf("%d ", vetor[i]);
    }
    printf("]\n");

    // Agora chame a funcao remove_final, passando o vetor e a referencia para o n
    
    remove_final(vetor,&n);

    printf("Vetor depois:[ ");
    for(int i = 0; i < n; i++){
      printf("%d ", vetor[i]);
    }
    printf("]\n");

    return 0;
}
