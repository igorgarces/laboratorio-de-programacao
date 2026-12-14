/* Lista 1 - Questao 21 */
#include <stdio.h>

int main(void) {
    for (const char *p = "ABCabc012$*+/ "; *p; p++)
        printf("'%c' = %d\n", *p, *p);
    return 0;
}
