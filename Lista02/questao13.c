/* Lista 2 - Questao 13 */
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
    long long soma = 0;
    for (long long i = a; i <= b; i++)
        if (i % 2 == 0)
            soma += i;
    printf("%lld\n", soma);
    return 0;
}
