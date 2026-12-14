/* Lista 2 - Questao 23 */
#include <stdio.h>

int main(void) {
    int a = 5, b = 5;
    int pre = ++a, pos = b++;
    printf("++a retorna %d, a=%d; b++ retorna %d, b=%d\n", pre, a, pos, b);
    pre = --a;
    pos = b--;
    printf("--a retorna %d, a=%d; b-- retorna %d, b=%d\n", pre, a, pos, b);
    return 0;
}
