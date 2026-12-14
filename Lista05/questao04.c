/* Lista 5 - Questao 4 */
#include <stdio.h>

#define N 5
int main(void) {
    puts("Digite 5 inteiros e depois 5 reais:");
    int a[N];
    double b[N];
    for (int i = 0; i < N; i++)
        if (scanf("%d", a + i) != 1)
            return 1;
    for (int i = 0; i < N; i++)
        if (scanf("%lf", b + i) != 1)
            return 1;
    for (int i = 0; i < N; i++)
        printf("%d em %p | %g em %p\n", *(a + i), (void *)(a + i), *(b + i),
               (void *)(b + i));
    printf("Elementos consecutivos distam sizeof(tipo): int %zu bytes, double %zu bytes.\n",
           sizeof *a, sizeof *b);
    return 0;
}
