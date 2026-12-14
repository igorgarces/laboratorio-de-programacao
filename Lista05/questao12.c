/* Lista 5 - Questao 12 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 7
#define T (2 * N)
void mostrar(const int *v, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", *(v + i));
    puts("");
}
int main(void) {
    srand((unsigned)time(NULL));
    int x[T];
    for (int i = 0; i < T; i++)
        x[i] = rand() % N;
    puts("X:");
    mostrar(x, T);
    int y[T], mat[N][N] = {0};
    for (int i = 0; i < T; i++) { /* O enunciado omite r=8. Agrupamos 8 e 9 no caso -2. */
        int r = 1 + rand() % 10;
        int delta = r <= 3 ? 0 : r <= 5 ? -1 : r <= 7 ? 1 : r <= 9 ? -2 : 2;
        y[i] = x[i] + delta;
        if (y[i] < 0)
            y[i] = 0;
        if (y[i] >= N)
            y[i] = N - 1; /* Como no exemplo, linha Y e coluna X. */
        mat[y[i]][x[i]]++;
    }
    puts("Y:");
    mostrar(y, T);
    puts("M (linhas Y, colunas X):");
    for (int i = 0; i < N; i++)
        mostrar(mat[i], N);
    return 0;
}
