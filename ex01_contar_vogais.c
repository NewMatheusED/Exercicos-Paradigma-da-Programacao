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