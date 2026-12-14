/* Lista 3 - Questao 4 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    puts("Quantidade de amostras:");
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n <= 0)
        return 1;
    double soma = 0;
    for (int i = 0; i < n; i++) {
        puts("Amostra (0 a 255):");
        int x;
        if (scanf("%d", &x) != 1)
            return 1;
        if (x < 0 || x > 255)
            return 1;
        int q = x >> 4, reconstruido = q << 4, erro = abs(x - reconstruido);
        soma += erro;
        printf("Original %d Quantizado %d Reconstruido %d Erro %d\n", x, q, reconstruido,
               erro);
    }
    printf("Erro medio: %.4f\n", soma / n);
    return 0;
}
