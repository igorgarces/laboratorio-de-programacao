/* Lista 2 - Questao 7 */
#include <stdio.h>

int main(void) {
    puts("Dividendo e divisor:");
    double a, b;
    if (scanf("%lf%lf", &a, &b) != 2)
        return 1;
    while (b == 0) {
        puts("Digite um divisor nao nulo:");
        if (scanf("%lf", &b) != 1)
            return 1;
    }
    printf("%g\n", a / b);
    return 0;
}
