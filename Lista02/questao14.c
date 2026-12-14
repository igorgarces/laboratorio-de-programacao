/* Lista 2 - Questao 14 */
#include <stdio.h>

int main(void) {
    puts("Limites A e B:");
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    if (a > b) {
        int aux = a;
        a = b;
        b = aux;
    }
    int qtd = 0;
    for (long long i = a; i <= b; i++)
        if (i % 3 == 0)
            qtd++;
    printf("%d\n", qtd);
    return 0;
}
