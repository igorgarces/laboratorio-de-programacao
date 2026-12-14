/* Lista 4 - Questao 7 */
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 3
int main(void) {
    srand((unsigned)time(NULL));
    int v[N], soma = 0, produto = 1;
    for (int i = 0; i < N; i++) {
        v[i] = rand() % 20;
        printf("%d ", v[i]);
        soma += v[i];
        produto *= v[i];
    }
    printf("\nAritmetica: %g\nGeometrica: %g\n", (double)soma / N, pow(produto, 1.0 / N));
    return 0;
}
