/* Lista 5 - Questao 9 */
#include <stdio.h>

#define N 10
int main(void) {
    puts("10 inteiros:");
    int v[N];
    for (int *p = v; p < v + N; p++)
        if (scanf("%d", p) != 1)
            return 1;
    for (int *fim = v + N - 1; fim > v; fim--)
        for (int *p = v; p < fim; p++)
            if (*p > *(p + 1)) {
                int t = *p;
                *p = *(p + 1);
                *(p + 1) = t;
            }
    for (int *p = v; p < v + N; p++)
        printf("%d ", *p);
    puts("");
    return 0;
}
