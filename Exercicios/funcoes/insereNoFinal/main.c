#include <stdio.h>

// Insere o valor de 'elem' no final do vetor e atualiza o 'tam'
void insere_final(int V[], int *tam, int elem){
    // Complete aqui
    V[*tam] = elem;
    *tam+=1;
    
}

int main(){
    int vetor[100];
    int n;
    int novo_elem;
    
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        scanf("%d", &vetor[i]);
    }
    scanf("%d", &novo_elem);
    
    printf("Vetor antes:[ ");
    for(int i = 0; i < n; i++){
      printf("%d ", vetor[i]);
    }
    printf("]\n");

    // Agora chame a funcao insere_final para inserir o novo_elem no final do vetor: insere_final(vetor, &n, novo_elem);
    insere_final(vetor,&n,novo_elem);

    printf("Vetor depois:[ ");
    for(int i = 0; i < n; i++){
      printf("%d ", vetor[i]);
    }
    printf("]\n");

    return 0;
}
