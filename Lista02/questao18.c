/* Lista 2 - Questao 18 */
#include <stdio.h>

int main(void) {
    unsigned long long soma = 0;
    for (int i = 0; i < 64; i++)
        soma += 1ULL << i;
    printf("%llu graos\n", soma);
    return 0;
}
