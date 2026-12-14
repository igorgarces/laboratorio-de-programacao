/* Lista 2 - Questao 4 */
#include <stdio.h>

int main(void) {
    int jose = 150, pedro = 110, anos = 0;
    while (pedro <= jose) {
        jose += 2;
        pedro += 3;
        anos++;
    }
    printf("%d anos\n", anos);
    return 0;
}
