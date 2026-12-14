/* Lista 2 - Questao 16 */
#include <stdio.h>

int main(void) {
    int a = 0, b = 0;
    for (int i = 0; i <= 200; i++) {
        if (i <= 100 && i % 3 == 0)
            a += i;
        if (i > 100 && i % 5 == 0)
            b += i;
    }
    printf("Multiplos de 3: %d\nMultiplos de 5: %d\n", a, b);
    return 0;
}
