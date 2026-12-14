/* Lista 1 - Questao 11 */
#include <stdio.h>

int main(void) {
    puts("Dois inteiros:");
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    long long x = a;
    printf("Soma: %lld\nProduto: %lld\nDiferenca: %lld\n", x + b, x * b, x - b);
    if (b)
        printf("Quociente: %lld\nResto: %lld\n", x / b, x % b);
    else
        puts("Divisao por zero indefinida.");
    return 0;
}
