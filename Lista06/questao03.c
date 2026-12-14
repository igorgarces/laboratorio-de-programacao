/* Lista 6 - Questao 3 */
#include <stdio.h>
#include <stdlib.h>

#define N 10
void ler(int *v) {
    for (int i = 0; i < N; i++)
        if (scanf("%d", v + i) != 1)
            exit(1);
}
void normalizar(const int *x, double *y) {
    int min = *x, max = *x;
    for (int i = 1; i < N; i++) {
        if (*(x + i) < min)
            min = *(x + i);
        if (*(x + i) > max)
            max = *(x + i);
    }
    if (min == max)
        puts("Vetor constante: adotamos zeros.");
    for (int i = 0; i < N; i++)
        *(y + i) = max == min ? 0 : ((double)*(x + i) - min) / ((double)max - min);
}
int main(void) {
    puts("10 inteiros:");
    int v[N];
    ler(v);
    double y[N];
    normalizar(v, y);
    for (int i = 0; i < N; i++)
        printf("%.4f ", *(y + i));
    puts("");
    return 0;
}
