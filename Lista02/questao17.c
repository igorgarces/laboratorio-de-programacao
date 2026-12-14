/* Lista 2 - Questao 17 */
#include <stdio.h>

int main(void) {
    for (int c = 10; c <= 100; c += 10)
        printf("%d C = %.1f F\n", c, 1.8 * c + 32);
    return 0;
}
