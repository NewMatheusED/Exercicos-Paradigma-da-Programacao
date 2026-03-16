#include <stdio.h>

/**
 * @brief Conta quantas vezes um determinado caractere aparece na string
 * @param str Ponteiro para a string terminada em '\0'
 * @param c Caractere a ser procurado
 * @return Número de ocorrências do caractere
 */
int contar_ocorrencias(const char *str, char c) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == c) {
            count++;
        }
    }
    return count;
}

int main(void) {
    printf("=== Testes contar_ocorrencias ===\n\n");

    printf("Teste 1:  %d (esperado 3)\n", contar_ocorrencias("banana", 'a'));
    printf("Teste 2:  %d (esperado 1)\n", contar_ocorrencias("banana", 'b'));
    printf("Teste 3:  %d (esperado 0)\n", contar_ocorrencias("banana", 'x'));
    printf("Teste 4:  %d (esperado 0)\n", contar_ocorrencias("", 'a'));
    printf("Teste 5:  %d (esperado 5)\n", contar_ocorrencias("aaaaa", 'a'));
    printf("Teste 6:  %d (esperado 2)\n", contar_ocorrencias("Casa", 'a'));
    printf("Teste 7:  %d (esperado 2)\n", contar_ocorrencias("Hello", 'l'));
    printf("Teste 8:  %d (esperado 2)\n", contar_ocorrencias("123123", '1'));
    printf("Teste 9:  %d (esperado 2)\n", contar_ocorrencias("test", 't'));
    printf("Teste 10: %d (esperado 0)\n", contar_ocorrencias("ABC", 'a'));

    return 0;
}
