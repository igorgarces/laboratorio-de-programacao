/* Lista 6 - Questao 7 */
#include <stdio.h>

#define N 3
void mostrar(int (*m)[N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%d ", *(*(m + i) + j));
        puts("");
    }
}
void binarizar(int (*m)[N], int (*s)[N], double t) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            *(*(s + i) + j) = *(*(m + i) + j) > t;
}
int main(void) {
    puts("Matriz 3x3 (9 inteiros):");
    int mat[N][N], s[N][N];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (scanf("%d", *(mat + i) + j) != 1)
                return 1;
    puts("Limiar:");
    double t;
    if (scanf("%lf", &t) != 1)
        return 1;
    binarizar(mat, s, t);
    mostrar(s);
    return 0;
}
