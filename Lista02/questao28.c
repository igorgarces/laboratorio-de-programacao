/* Lista 2 - Questao 28 */
#include <stdio.h>

int main(void) {
    puts("X (0 a 255) e Y (5 a 251):");
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    if (a < 0 || a > 255 || b < 5 || b > 251)
        return 1;
    unsigned char x = a, y = b; /* Do bit 7 ao 0, pulando Y. */
    for (int i = 0; i < 8; i++) {
        unsigned char vizinho = y - 4 + i + (i >= 4);
        unsigned char novo = (vizinho & 254) | ((x >> (7 - i)) & 1);
        printf("%d -> %d\n", vizinho, novo);
    }
    return 0;
}
