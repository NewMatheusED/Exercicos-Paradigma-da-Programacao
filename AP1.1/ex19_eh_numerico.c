#include <stddef.h>

/**
 * @brief Verifica se a string contém apenas dígitos (0-9)
 * @param str String a ser verificada
 * @return 1 se for estritamente numérica, 0 caso contrário
 */
int eh_numerico(const char *str) {
    if (str == NULL) return 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] < '0' || str[i] > '9') {
            return 0;
        }
    }
    return 1;
}