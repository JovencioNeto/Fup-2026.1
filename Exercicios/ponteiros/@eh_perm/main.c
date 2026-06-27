#include <stdio.h>
#include <string.h>

int ehPermutacao(char A[], char B[]) {

    int freqA[10] = {0};
    int freqB[10] = {0};

    if (strlen(A) != strlen(B)) {
        return 0;
    }

    for (int i = 0; A[i] != '\0'; i++) {
        freqA[A[i] - '0']++;
        freqB[B[i] - '0']++;
    }

    for (int i = 0; i < 10; i++) {
        if (freqA[i] != freqB[i]) {
            return 0;
        }
    }

    return 1;
}

int main() {
    char A[100], B[100];

    scanf("%s %s", A, B);

    if (ehPermutacao(A, B)) {
        printf("True");
    } else {
        printf("False");
    }

    printf("\n");

    return 0;
}