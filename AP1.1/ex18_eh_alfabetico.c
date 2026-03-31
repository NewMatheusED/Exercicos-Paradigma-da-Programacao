#include <stddef.h>

/**
 * @brief Verifica se a string contém apenas letras (a-z A-Z)
 * @param str String a ser verificada
 * @return 1 se for estritamente alfabética, 0 caso contrário
 */
int eh_alfabetico(const char *str) {
    if (str == NULL) return 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (!((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))) {
            return 0;
        }
    }
    return 1;
}
