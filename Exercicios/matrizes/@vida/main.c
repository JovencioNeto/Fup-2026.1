#include <stdio.h>

int main() {
    int NL, NC;

    scanf("%d %d", &NL, &NC);

    char mat[NL][NC + 1];
    char prox[NL][NC + 1];

    for (int i = 0; i < NL; i++) {
        scanf("%s", mat[i]);
    }

    for (int i = 0; i < NL; i++) {
        for (int j = 0; j < NC; j++) {

            int vivos = 0;

            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {

                    if (di == 0 && dj == 0)
                        continue;

                    int ni = i + di;
                    int nj = j + dj;

                    if (ni >= 0 && ni < NL &&
                        nj >= 0 && nj < NC &&
                        mat[ni][nj] == '#') {

                        vivos++;
                    }
                }
            }

            if (mat[i][j] == '#') {

                if (vivos < 2 || vivos > 3)
                    prox[i][j] = '.';
                else
                    prox[i][j] = '#';

            } else {

                if (vivos == 3)
                    prox[i][j] = '#';
                else
                    prox[i][j] = '.';
            }
        }

        prox[i][NC] = '\0';
    }

    for (int i = 0; i < NL; i++) {
        printf("%s\n", prox[i]);
    }

    return 0;
}