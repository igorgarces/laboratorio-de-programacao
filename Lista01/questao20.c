/* Lista 1 - Questao 20 */
#include <stdio.h>

int main(void) {
    puts("Dois inteiros:");
    int a, b;
    puts(scanf("%d%d", &a, &b) != 2 ? "Entrada invalida"
         : b == 0                   ? "Divisor zero"
         : (long long)a % b == 0    ? "Multiplo"
                                    : "Nao multiplo");
    return 0;
}
