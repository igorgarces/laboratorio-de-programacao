/* Lista 6 - Questao 2 */
#include <stdio.h>
#include <stdlib.h>

#define N 10
void ler(int *v) {
    for (int i = 0; i < N; i++)
        if (scanf("%d", v + i) != 1)
            exit(1);
}
void localizar(int *v, int **pares) {
    *pares = *(pares + 1) = NULL;
    for (int i = 0; i < N; i++)
        if (*(v + i) % 2 == 0) {
            if (!*pares)
                *pares = v + i;
            *(pares + 1) = v + i;
        }
}
int main(void) {
    puts("10 inteiros:");
    int v[N];
    ler(v);
    int *pares[2];
    localizar(v, pares);
    if (*pares)
        printf("Primeiro: %p Ultimo: %p\n", (void *)*pares, (void *)*(pares + 1));
    else
        puts("Sem pares.");
    return 0;
}
