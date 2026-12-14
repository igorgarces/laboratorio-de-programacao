/* Lista 1 - Questao 4 */
#include <stdio.h>

int main(void) {
    puts("Conta:");
    double x;
    if (scanf("%lf", &x) != 1)
        return 1;
    printf("Total: R$ %.2f\n", x * 1.10);
    return 0;
}
