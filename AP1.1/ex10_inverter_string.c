#include <string.h>

/**
 * @brief Inverte a ordem dos caracteres da string (in-place)
 * @param str String a ser invertida (deve ser modificável)
 */
void inverter_string(char *str) {
    int len = strlen(str);
    int i;
    char temp;

    for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}