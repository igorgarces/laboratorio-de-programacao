/* Lista 2 - Questao 11 */
#include <stdio.h>

int main(void) {
    puts("Limites A e B:"); /* O enunciado remete a si mesmo. Generalizamos a questao 10. */
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    if (a > b) {
        int aux = a;
        a = b;
        b = aux;
    }
    for (long long i = a; i <= b; i++)
        if (i % 4 == 0)
            printf("%lld -> %lld\n", i, i * i);
    return 0;
}
