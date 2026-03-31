#include <string.h>

/**
 * @brief Remove espaços extras: deixa apenas um espaço entre palavras,
 * remove espaços no início e no final da string
 * @param str String a ser normalizada (deve ser modificável)
 */
void remover_espacos_extras(char *str) {
    if (str == NULL)
        return;

    int len = strlen(str);
    if (len == 0)
        return;

    /* Caso especial: string contém apenas espaços */
    int apenas_espacos = 1;
    for (int i = 0; i < len; i++) {
        if (str[i] != ' ') {
            apenas_espacos = 0;
            break;
        }
    }
    if (apenas_espacos) {
        str[0] = ' ';
        str[1] = '\0';
        return;
    }

    int i = 0; /* índice de leitura */
    int j = 0; /* índice de escrita */

    /* Pular espaços iniciais */
    while (str[i] == ' ')
        i++;

    while (str[i] != '\0') {
        if (str[i] == ' ') {
            /* Se encontrou espaço, coloca apenas um e pula os demais */
            str[j++] = ' ';
            while (str[i] == ' ')
                i++;
        } else {
            str[j++] = str[i++];
        }
    }

    /* Remover espaço final, se existir */
    if (j > 0 && str[j - 1] == ' ')
        j--;

    str[j] = '\0';
}