/* Lista 1 - Questao 6 */
#include <stdio.h>

int main(void) {
    puts("Horas, minutos e segundos:");
    int h, m, s;
    if (scanf("%d%d%d", &h, &m, &s) != 3)
        return 1;
    printf("%lld segundos\n", 3600LL * h + 60LL * m + s);
    return 0;
}
