/* Lista 1 - Questao 19 */
#include <stdio.h>

int main(void) {
    puts("Digite um inteiro:");
    int x;
    puts(scanf("%d", &x) != 1 ? "Entrada invalida" : x % 2 ? "Impar" : "Par");
    return 0;
}
