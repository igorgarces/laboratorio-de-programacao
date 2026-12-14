/* Lista 6 - Questao 5 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10
void estatisticas(int *v) {
    int freq[10] = {0}, max = 0, soma = 0;
    for (int i = 0; i < N; i++) {
        int x = *(v + i);
        soma += x;
        int f = ++*(freq + x);
        if (f > max)
            max = f;
        for (int j = i; j > 0 && *(v + j) < *(v + j - 1); j--) {
            *(v + j) = *(v + j - 1);
            *(v + j - 1) = x;
        }
    }
    double mediana = (*(v + (N - 1) / 2) + *(v + N / 2)) / 2.0;
    printf("\nMedia: %g Mediana: %g\n", (double)soma / N, mediana);
    if (max == 1)
        puts("Sem moda.");
    else {
        printf("Moda(s): ");
        for (int i = 0; i < 10; i++)
            if (*(freq + i) == max)
                printf("%d ", i);
        puts("");
    }
}
int main(void) {
    srand((unsigned)time(NULL));
    int v[N];
    for (int i = 0; i < N; i++) {
        *(v + i) = rand() % 10;
        printf("%d ", *(v + i));
    }
    estatisticas(v);
    return 0;
}
