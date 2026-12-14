/* Lista 6 - Questao 8 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 3
void mostrar(int (*m)[N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%d ", *(*(m + i) + j));
        puts("");
    }
}
int diagonal(int (*m)[N]) {
    int soma = 0;
    for (int i = 0; i < N; i++)
        soma += *(*(m + i) + i);
    return soma;
}
int main(void) {
    srand((unsigned)time(NULL));
    int mat[N][N];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            *(*(mat + i) + j) = rand() % 10;
    mostrar(mat);
    int soma = diagonal(mat);
    printf("Soma: %d (%s)\n", soma, soma % 2 ? "impar" : "par");
    return 0;
}
