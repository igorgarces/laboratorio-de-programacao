/* Lista 2 - Questao 19 */
#include <stdio.h>

int main(void) {
    puts("Limites A e B:");
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1; /* Em uma progressao aritmetica, basta a media dos extremos. */
    printf("%.1f\n", ((double)a + b) / 2);
    return 0;
}
