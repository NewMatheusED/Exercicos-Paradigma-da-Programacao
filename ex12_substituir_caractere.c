#include <stdio.h>
#include <string.h>

/**
 * @brief Substitui todas as ocorrências de um caractere por outro
 * @param str String a ser modificada
 * @param antigo Caractere a ser substituído
 * @param novo Novo caractere
 */
void substituir_caractere(char *str, char antigo, char novo) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == antigo) {
            str[i] = novo;
        }
    }
}

int main(void) {
    int passed = 0;
    int total = 10;

    /* Teste 1 */
    {
        char s[] = "banana";
        substituir_caractere(s, 'a', 'o');
        if (strcmp(s, "bonono") == 0) passed++;
        else printf("Teste 1 FALHOU: esperado \"bonono\", obtido \"%s\"\n", s);
    }

    /* Teste 2 */
    {
        char s[] = "teste";
        substituir_caractere(s, 'e', 'i');
        if (strcmp(s, "tisti") == 0) passed++;
        else printf("Teste 2 FALHOU: esperado \"tisti\", obtido \"%s\"\n", s);
    }

    /* Teste 3 */
    {
        char s[] = "abc";
        substituir_caractere(s, 'x', 'y');
        if (strcmp(s, "abc") == 0) passed++;
        else printf("Teste 3 FALHOU: esperado \"abc\", obtido \"%s\"\n", s);
    }

    /* Teste 4 */
    {
        char s[] = "aaaa";
        substituir_caractere(s, 'a', 'b');
        if (strcmp(s, "bbbb") == 0) passed++;
        else printf("Teste 4 FALHOU: esperado \"bbbb\", obtido \"%s\"\n", s);
    }

    /* Teste 5 */
    {
        char s[] = "hello";
        substituir_caractere(s, 'l', 'x');
        if (strcmp(s, "hexxo") == 0) passed++;
        else printf("Teste 5 FALHOU: esperado \"hexxo\", obtido \"%s\"\n", s);
    }

    /* Teste 6 */
    {
        char s[] = "";
        substituir_caractere(s, 'a', 'b');
        if (strcmp(s, "") == 0) passed++;
        else printf("Teste 6 FALHOU: esperado \"\", obtido \"%s\"\n", s);
    }

    /* Teste 7 */
    {
        char s[] = "1231";
        substituir_caractere(s, '1', '9');
        if (strcmp(s, "9239") == 0) passed++;
        else printf("Teste 7 FALHOU: esperado \"9239\", obtido \"%s\"\n", s);
    }

    /* Teste 8 */
    {
        char s[] = "casa";
        substituir_caractere(s, 'a', 'e');
        if (strcmp(s, "cese") == 0) passed++;
        else printf("Teste 8 FALHOU: esperado \"cese\", obtido \"%s\"\n", s);
    }

    /* Teste 9 */
    {
        char s[] = "java";
        substituir_caractere(s, 'j', 'J');
        if (strcmp(s, "Java") == 0) passed++;
        else printf("Teste 9 FALHOU: esperado \"Java\", obtido \"%s\"\n", s);
    }

    /* Teste 10 */
    {
        char s[] = "abc";
        substituir_caractere(s, 'c', 'd');
        if (strcmp(s, "abd") == 0) passed++;
        else printf("Teste 10 FALHOU: esperado \"abd\", obtido \"%s\"\n", s);
    }

    printf("substituir_caractere: %d/%d testes passaram\n", passed, total);
    return 0;
}
