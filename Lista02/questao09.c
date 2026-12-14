/* Lista 2 - Questao 9 */
#include <stdio.h>

int main(void) {
    int a = 1, b = 1;
    for (int i = 0; i < 20; i++) {
        printf("%d ", a);
        int soma = a + b;
        a = b;
        b = soma;
    }
    puts("");
    return 0;
}
