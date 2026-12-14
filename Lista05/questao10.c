/* Lista 5 - Questao 10 */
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
    int freq[N] = {0};
    for (int i = 0; i < T; i++)
        freq[x[i]]++;
    puts("F:");
    mostrar(freq, N);
    return 0;
}
