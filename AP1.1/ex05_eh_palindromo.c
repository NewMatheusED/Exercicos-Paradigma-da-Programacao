#include <string.h>

/**
 * @brief Verifica se a string é um palíndromo
 * @note Ignora maiúsculas/minúsculas, espaços e caracteres não-alfabéticos
 * @param str Ponteiro para a string terminada em '\0'
 * @return 1 se for palíndromo, 0 caso contrário
 */

static int eh_letra(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static char para_minuscula(char c) {
    if (c >= 'A' && c <= 'Z')
        return c + ('a' - 'A');
    return c;
}

int eh_palindromo(const char *str) {
    int len = strlen(str);
    int esq = 0;
    int dir = len - 1;

    while (esq < dir) {
        while (esq < dir && !eh_letra(str[esq]))
            esq++;
        while (esq < dir && !eh_letra(str[dir]))
            dir--;

        if (esq < dir) {
            if (para_minuscula(str[esq]) != para_minuscula(str[dir]))
                return 0;
            esq++;
            dir--;
        }
    }

    return 1;
}