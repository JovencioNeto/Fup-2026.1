#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char nomes[50][200];
    char aux[200];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s", nomes[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {

            if (strcmp(nomes[i], nomes[j]) > 0) {

                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}