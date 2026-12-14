/* Lista 6 - Questao 1 */
#include <stdio.h>
#include <stdlib.h>

#define N 10
void ler(int *v) {
    for (int i = 0; i < N; i++)
        if (scanf("%d", v + i) != 1)
            exit(1);
}
int *primeiro(int *v) {
    for (int i = 0; i < N; i++)
        if (*(v + i) % 2 == 0)
            return v + i;
    return NULL;
}
int main(void) {
    puts("10 inteiros:");
    int v[N];
    ler(v);
    int *par = primeiro(v);
    if (par)
        printf("Primeiro par: %d em %p\n", *par, (void *)par);
    else
        puts("Sem pares.");
    return 0;
}
