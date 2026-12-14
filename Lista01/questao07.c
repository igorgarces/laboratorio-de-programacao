/* Lista 1 - Questao 7 */
#include <stdio.h>

int main(void) {
    puts("Digite um inteiro:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    printf("%lld\n", 1LL * x * x);
    return 0;
}
