#include <stdio.h>

void lendoVetor(int V[], int N){

    for (int i = 0; i < N; i++){
        scanf("%d", &V[i]);
    }
}

void bubbleSort(int V[], int N){

    for (int i = 0; i < N; i++){
        for (int j = 0; j < N - 1; j++){
            if (V[j] > V[j+1]){
                int temp = V[j];
                V[j] = V[j+1];
                V[j + 1] = temp;
            }
        }

    }
}

int cura(int V[], int pacientes[], int N){

    int curados = 0;

    for (int i = 0; i < N; i++){
        if (V[i] > pacientes[i]){
            curados++;
            V[i] = 0;
            pacientes[i] = 0;
        }
    }

    if (curados == N){
        return 1;
    }else{
        return 0;
    }
}

int main(){
    int N;
    
    scanf("%d", &N);

    int V[N];
    int pacientes[N];
    
    lendoVetor(V,N);
    lendoVetor(pacientes,N);
    bubbleSort(V,N);
    bubbleSort(pacientes,N);

    if (cura(V,pacientes,N)){
        printf("Yes");
    }else{
        printf("No");
    }

    printf("\n");
    
    return 0;
}