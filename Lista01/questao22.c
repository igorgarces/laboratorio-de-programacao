/* Lista 1 - Questao 22 */
#include <stdio.h>

int main(void) {
    puts("Numero de tres digitos:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    if (x < 100 || x > 999)
        return 1;
    printf("%03d\n", x % 10 * 100 + x / 10 % 10 * 10 + x / 100);
    return 0;
}
