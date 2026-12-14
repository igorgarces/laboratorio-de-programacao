/* Lista 2 - Questao 10 */
#include <stdio.h>

int main(void) {
    int a = 15, b = 90;
    for (long long i = a; i <= b; i++)
        if (i % 4 == 0)
            printf("%lld -> %lld\n", i, i * i);
    return 0;
}
