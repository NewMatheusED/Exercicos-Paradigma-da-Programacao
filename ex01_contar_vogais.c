#include <stdio.h>
#include <string.h>

/**
 * @brief Conta o número de vogais (a,e,i,o,u,A,E,I,O,U) na string
 * @param str Ponteiro para a string terminada em '\0'
 * @return Número de vogais encontradas
 */
int contar_vogais(const char *str) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }
    return count;
}

int main(void) {
    printf("=== Testes contar_vogais ===\n\n");

    printf("Teste 1:  %d (esperado 0)\n", contar_vogais(""));
    printf("Teste 2:  %d (esperado 1)\n", contar_vogais("a"));
    printf("Teste 3:  %d (esperado 1)\n", contar_vogais("abc"));
    printf("Teste 4:  %d (esperado 5)\n", contar_vogais("AEIOU"));
    printf("Teste 5:  %d (esperado 0)\n", contar_vogais("xyz"));
    printf("Teste 6:  %d (esperado 2)\n", contar_vogais("Casa"));
    printf("Teste 7:  %d (esperado 5)\n", contar_vogais("Programacao"));
    printf("Teste 8:  %d (esperado 2)\n", contar_vogais("HELLO"));
    printf("Teste 9:  %d (esperado 0)\n", contar_vogais("12345"));
    printf("Teste 10: %d (esperado 5)\n", contar_vogais("a e i o u"));

    return 0;
}
