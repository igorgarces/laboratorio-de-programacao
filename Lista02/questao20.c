/* Lista 2 - Questao 20 */
#include <stdio.h>

int main(void) {
    int f = 1;
    for (int i = 1; i <= 10; i++) {
        f *= i;
        if (i % 2)
            printf("%d! = %d\n", i, f);
    }
    return 0;
}
