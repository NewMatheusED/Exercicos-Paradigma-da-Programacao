#include <stdio.h>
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

int main(void) {
    printf("=== Testes contar_substring ===\n\n");

    printf("Teste 1:  %d (esperado 2)\n", contar_substring("banana", "na"));
    printf("Teste 2:  %d (esperado 2)\n", contar_substring("aaaa", "aa"));
    printf("Teste 3:  %d (esperado 3)\n", contar_substring("abcabcabc", "abc"));
    printf("Teste 4:  %d (esperado 1)\n", contar_substring("hello world", "world"));
    printf("Teste 5:  %d (esperado 0)\n", contar_substring("teste", "x"));
    printf("Teste 6:  %d (esperado 3)\n", contar_substring("ababab", "ab"));
    printf("Teste 7:  %d (esperado 1)\n", contar_substring("aaaaa", "aaa"));
    printf("Teste 8:  %d (esperado 2)\n", contar_substring("casa casa", "casa"));
    printf("Teste 9:  %d (esperado 1)\n", contar_substring("programacao", "pro"));
    printf("Teste 10: %d (esperado 0)\n", contar_substring("abcdef", "gh"));

    return 0;
}