#include <stdio.h>

int main() {
    int nl, nc;

    scanf("%d %d", &nl, &nc);

    char mat[nl][nc + 1];

    for (int i = 0; i < nl; i++) {
        scanf("%s", mat[i]);
    }

    for (int i = 0; i < nl; i++) {

        for (int j = 0; j < nc; j++) {

            if (mat[i][j] == '*') {
                printf("*");
                continue;
            }

            int minas = 0;

            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {

                    if (di == 0 && dj == 0)
                        continue;

                    int ni = i + di;
                    int nj = j + dj;

                    if (ni >= 0 && ni < nl &&
                        nj >= 0 && nj < nc &&
                        mat[ni][nj] == '*') {

                        minas++;
                    }
                }
            }

            if (minas == 0)
                printf("-");
            else
                printf("%d", minas);
        }

        printf("\n");
    }

    return 0;
}