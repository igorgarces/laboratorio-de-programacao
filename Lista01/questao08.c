/* Lista 1 - Questao 8 */
#include <stdio.h>

int main(void) {
    puts("Digite um inteiro:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    printf("Sucessor: %lld\nAntecessor: %lld\n", x + 1LL, x - 1LL);
    return 0;
}
