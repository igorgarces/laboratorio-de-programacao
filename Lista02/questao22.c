/* Lista 2 - Questao 22 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    puts("Inteiro:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    int qtd = 0;
    while (x) {
        if (abs(x % 10) == 7)
            qtd++;
        x /= 10;
    }
    printf("%d\n", qtd);
    return 0;
}
