#include <string.h>

/**
 * @brief Conta o número de consoantes (letras que não são vogais)
 * @note Ignora espaços, dígitos, pontuação e outros caracteres não-letra
 * @param str Ponteiro para a string terminada em '\0'
 * @return Número de consoantes encontradas
 */
int contar_consoantes(const char *str) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];

        if (c >= 'A' && c <= 'Z') {
            c = c + ('a' - 'A');
        }

        if (c >= 'a' && c <= 'z') {
            if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
                count++;
            }
        }
    }
    return count;
}
