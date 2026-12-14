/* Lista 2 - Questao 26 */
#include <stdio.h>

int main(void) {
    puts("Decimal Binario   Octal Hex");
    for (unsigned i = 1; i <= 256; i++) {
        printf("%7u ", i);
        for (int bit = 8; bit >= 0; bit--)
            printf("%u", (i >> bit) & 1);
        printf(" %5o %3X\n", i, i);
    }
    return 0;
}
