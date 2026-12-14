/* Lista 1 - Questao 1 */
#include <stdio.h>

int main(void) {
    puts("Digite um inteiro:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    printf("Hexadecimal: %X\nOctal: %o\n", (unsigned)x, (unsigned)x);
    return 0;
}
