/* Lista 4 - Questao 8 */
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 100
void mostrar(int *v) {
    for (int i = 0; i < N; i++)
        printf("%d ", v[i]);
    puts("");
}
int main(void) {
    puts("Limites do intervalo:");
    srand((unsigned)time(NULL));
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    if (a > b) {
        int t = a;
        a = b;
        b = t;
    }
    int s[N], v[N];
    for (int i = 0; i < N; i++)
        s[i] = v[i] = (int)(a + (long long)(rand() / (RAND_MAX + 1.0) *
                                            (b - (double)a + 1))); /* Selecao */
    for (int i = 0; i < N - 1; i++) {
        int min = i;
        for (int j = i + 1; j < N; j++)
            if (s[j] < s[min])
                min = j;
        int t = s[i];
        s[i] = s[min];
        s[min] = t;
    } /* Bolha */
    for (int fim = N - 1; fim > 0; fim--)
        for (int j = 0; j < fim; j++)
            if (v[j] > v[j + 1]) {
                int t = v[j];
                v[j] = v[j + 1];
                v[j + 1] = t;
            }
    puts("Selecao:");
    mostrar(s);
    puts("Bolha:");
    mostrar(v);
    return 0;
}
