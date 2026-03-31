#include <stddef.h>

/**
 * @brief Conta quantos dígitos (0-9) existem na string
 * @param str String a ser analisada
 * @return Quantidade de caracteres numéricos
 */
int contar_digitos(const char *str) {
    if (str == NULL) return 0;
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            count++;
        }
    }
    return count;
}
