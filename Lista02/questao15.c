/* Lista 2 - Questao 15 */
#include <stdio.h>

int main(void) {
    for (int i = 0, p = 1; i <= 7; i++, p *= 3)
        printf("3^%d = %d\n", i, p);
    return 0;
}
