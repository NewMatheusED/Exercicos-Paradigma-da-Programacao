#include <stddef.h>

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
