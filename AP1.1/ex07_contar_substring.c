#include <string.h>

/**
 * @brief Conta quantas vezes uma substring aparece no texto (não sobreposto)
 * @param texto String onde procurar
 * @param busca Substring a ser encontrada
 * @return Número de ocorrências encontradas
 */
int contar_substring(const char *texto, const char *busca) {
    int count = 0;
    int len_busca = strlen(busca);

    if (len_busca == 0) {
        return 0;
    }

    const char *p = texto;
    while ((p = strstr(p, busca)) != NULL) {
        count++;
        p += len_busca;
    }

    return count;
}