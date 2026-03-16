#include <stdio.h>
#include <string.h>

/**
 * @brief Verifica se duas strings são anagramas uma da outra
 * @note Ignora maiúsculas/minúsculas e considera apenas letras
 * @param a Primeira string
 * @param b Segunda string
 * @return 1 se forem anagramas, 0 caso contrário
 */
int eh_anagrama(const char *a, const char *b) {
    int freq[256] = {0};

    for (int i = 0; a[i] != '\0'; i++) {
        if (a[i] >= 'A' && a[i] <= 'Z')
            freq[a[i] - 'A']++;
        else if (a[i] >= 'a' && a[i] <= 'z')
            freq[a[i] - 'a']++;
    }

    for (int i = 0; b[i] != '\0'; i++) {
        if (b[i] >= 'A' && b[i] <= 'Z')
            freq[b[i] - 'A']--;
        else if (b[i] >= 'a' && b[i] <= 'z')
            freq[b[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0)
            return 0;
    }

    return 1;
}

int main(void) {
    int passou = 0, total = 10;

    if (eh_anagrama("amor", "roma") == 1) passou++; else printf("Teste 1 FALHOU: esperado 1\n");
    if (eh_anagrama("listen", "silent") == 1) passou++; else printf("Teste 2 FALHOU: esperado 1\n");
    if (eh_anagrama("abc", "cab") == 1) passou++; else printf("Teste 3 FALHOU: esperado 1\n");
    if (eh_anagrama("abc", "abcd") == 0) passou++; else printf("Teste 4 FALHOU: esperado 0\n");
    if (eh_anagrama("hello", "world") == 0) passou++; else printf("Teste 5 FALHOU: esperado 0\n");
    if (eh_anagrama("roma", "amor") == 1) passou++; else printf("Teste 6 FALHOU: esperado 1\n");
    if (eh_anagrama("teste", "sete") == 0) passou++; else printf("Teste 7 FALHOU: esperado 0\n");
    if (eh_anagrama("anagrama", "amaragan") == 1) passou++; else printf("Teste 8 FALHOU: esperado 1\n");
    if (eh_anagrama("abc", "def") == 0) passou++; else printf("Teste 9 FALHOU: esperado 0\n");
    if (eh_anagrama("rat", "tar") == 1) passou++; else printf("Teste 10 FALHOU: esperado 1\n");

    printf("\neh_anagrama: %d/%d testes passaram\n", passou, total);

    return 0;
}
