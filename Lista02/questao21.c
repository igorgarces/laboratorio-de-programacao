/* Lista 2 - Questao 21 */
#include <stdio.h>

int main(void) {
    puts("Inteiro de cinco digitos:");
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    if (x < 10000 || x > 99999)
        return 1;
    puts(x / 10000 == x % 10 && x / 1000 % 10 == x / 10 % 10 ? "Palindromo"
                                                             : "Nao palindromo");
    return 0;
}
