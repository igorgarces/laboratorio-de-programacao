/* Lista 1 - Questao 23 */
#include <limits.h>
#include <stdio.h>

int main(void) {
    puts("X e expoente N (0 a 62):");
    int x, n;
    if (scanf("%d%d", &x, &n) != 2)
        return 1;
    if (n < 0 || n > 62)
        return 1;
    long long fator = 1LL << n;
    if (x > LLONG_MAX / fator || x < LLONG_MIN / fator) {
        puts("Resultado fora do intervalo.");
        return 1;
    }
    printf("%lld\n", x * fator);
    return 0;
}
