/* Lista 2 - Questao 12 */
#include <stdio.h>

int main(void) {
    puts("Inteiro:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    for (int i = 1; i <= 10; i++)
        printf("%d x %d = %lld\n", x, i, 1LL * x * i);
    return 0;
}
