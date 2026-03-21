#include <string.h>

/**
 * @brief Retorna a posição da primeira ocorrência de um caractere
 * @param str String onde procurar
 * @param c Caractere procurado
 * @return Índice (0-based) ou -1 se não encontrado
 */
int primeiro_indice(const char *str, char c) {
    int len = (int)strlen(str);
    for (int i = 0; i < len; i++) {
        if (str[i] == c) {
            return i;
        }
    }
    return -1;
}