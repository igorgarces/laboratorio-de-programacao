/* Lista 1 - Questao 16 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    puts("Digite um inteiro:");
    int x = 0;
    int lidos = scanf("%d", &x);
    printf("%lld\n", llabs((long long)x));
    return lidos != 1;
}
