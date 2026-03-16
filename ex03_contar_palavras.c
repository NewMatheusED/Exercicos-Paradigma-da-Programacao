/**
 * @file ex03_contar_palavras.c
 * @brief Exercício 3 - Conta o número de palavras na string
 */

#include <stdio.h>
#include <string.h>

/**
 * @brief Conta o número de palavras na string
 * @note Palavras são separadas por espaços, tabs ou quebras de linha
 * @note Considera múltiplos separadores consecutivos como um só
 * @param str Ponteiro para a string terminada em '\0'
 * @return Número de palavras (0 se string vazia ou só espaços)
 */
int contar_palavras(const char *str) {
    if (str == NULL) return 0;

    int count = 0;
    int em_palavra  = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\r') {
            em_palavra  = 0;
        } else {
            if (!em_palavra ) {
                count++;
                em_palavra  = 1;
            }
        }
    }

    return count;
}

int main(void) {
    int passou = 0, total = 10;

    /* Teste 1: "" -> 0 */
    {
        int r = contar_palavras("");
        if (r == 0) passou++;
        else printf("Teste 1 FALHOU: esperado 0, obtido %d\n", r);
    }

    /* Teste 2: "ola" -> 1 */
    {
        int r = contar_palavras("ola");
        if (r == 1) passou++;
        else printf("Teste 2 FALHOU: esperado 1, obtido %d\n", r);
    }

    /* Teste 3: "ola mundo" -> 2 */
    {
        int r = contar_palavras("ola mundo");
        if (r == 2) passou++;
        else printf("Teste 3 FALHOU: esperado 2, obtido %d\n", r);
    }

    /* Teste 4: "ola  mundo" -> 2 */
    {
        int r = contar_palavras("ola  mundo");
        if (r == 2) passou++;
        else printf("Teste 4 FALHOU: esperado 2, obtido %d\n", r);
    }

    /* Teste 5: "  ola  mundo  " -> 2 */
    {
        int r = contar_palavras("  ola  mundo  ");
        if (r == 2) passou++;
        else printf("Teste 5 FALHOU: esperado 2, obtido %d\n", r);
    }

    /* Teste 6: "um dois tres" -> 3 */
    {
        int r = contar_palavras("um dois tres");
        if (r == 3) passou++;
        else printf("Teste 6 FALHOU: esperado 3, obtido %d\n", r);
    }

    /* Teste 7: "a b c d" -> 4 */
    {
        int r = contar_palavras("a b c d");
        if (r == 4) passou++;
        else printf("Teste 7 FALHOU: esperado 4, obtido %d\n", r);
    }

    /* Teste 8: "palavra" -> 1 */
    {
        int r = contar_palavras("palavra");
        if (r == 1) passou++;
        else printf("Teste 8 FALHOU: esperado 1, obtido %d\n", r);
    }

    /* Teste 9: "linha1\nlinha2" -> 2 */
    {
        int r = contar_palavras("linha1\nlinha2");
        if (r == 2) passou++;
        else printf("Teste 9 FALHOU: esperado 2, obtido %d\n", r);
    }

    /* Teste 10: "a\tb\tc" -> 3 */
    {
        int r = contar_palavras("a\tb\tc");
        if (r == 3) passou++;
        else printf("Teste 10 FALHOU: esperado 3, obtido %d\n", r);
    }

    printf("\ncontar_palavras: %d/%d testes passaram\n", passou, total);

    return 0;
}
