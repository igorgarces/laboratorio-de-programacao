/* Lista 6 - Questao 4 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10
void somar(const float *v, float *s) {
    *s = 0;
    for (int i = 0; i < N; i++)
        *s += *(v + i);
}
int main(void) {
    srand((unsigned)time(NULL));
    float v[N], soma;
    for (int i = 0; i < N; i++) {
        *(v + i) = (rand() % 1000) / 10.0f;
        printf("%.1f ", *(v + i));
    }
    somar(v, &soma);
    printf("\nSoma: %.1f\n", soma);
    return 0;
}
