/* Lista 4 - Questao 9 */
#include <stdio.h>

#define N 3
int main(void) {
    puts("9 elementos da matriz 3x3 (3 por linha):");
    int m[N][N];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (scanf("%d", &m[i][j]) != 1)
                return 1;
    for (int i = 0; i < N; i++)
        printf("%d ", m[i][i]);
    puts("");
    return 0;
}
