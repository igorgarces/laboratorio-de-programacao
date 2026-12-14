/* Lista 1 - Questao 3 */
#include <stdio.h>

int main(void) {
    puts("Digite um inteiro:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    printf("Triplo: %lld\nQuadrado: %lld\nMetade: %.1f\n", 3LL * x, 1LL * x * x, x / 2.0);
    return 0;
}
