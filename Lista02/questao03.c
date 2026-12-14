/* Lista 2 - Questao 3 */
#include <stdio.h>

int main(void) {
    puts("F de 0 a 20:");
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n < 0 || n > 20)
        return 1;
    unsigned long long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    printf("%llu\n", f);
    return 0;
}
