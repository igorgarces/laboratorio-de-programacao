/* Lista 1 - Questao 24 */
#include <stdio.h>

int main(void) {
    puts("Segundos:");
    int t;
    if (scanf("%d", &t) != 1)
        return 1;
    if (t < 0)
        return 1;
    printf("%d h %d min %d s\n", t / 3600, t / 60 % 60, t % 60);
    return 0;
}
