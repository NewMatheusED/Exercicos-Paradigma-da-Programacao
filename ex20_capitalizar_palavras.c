#include <stdio.h>
#include <string.h>

/**
 * @brief Capitaliza a primeira letra de cada palavra
 * @note Considera palavras separadas por espaços
 * @param str String a ser modificada (deve ser modificável)
 * @example "ola mundo" → "Ola Mundo"
 */
void capitalizar_palavras(char *str) {
    int inicio_palavra = 1;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\r') {
            inicio_palavra = 1;
        } else {
            if (inicio_palavra) {
                if (str[i] >= 'a' && str[i] <= 'z') {
                    str[i] = str[i] - 'a' + 'A';
                }
                inicio_palavra = 0;
            }
        }
    }
}

int main(void) {
    int passou = 0, total = 10;

    /* Teste 1 */
    {
        char s[] = "ola mundo";
        capitalizar_palavras(s);
        if (strcmp(s, "Ola Mundo") == 0) passou++;
        else printf("Teste 1 FALHOU: esperado \"Ola Mundo\", obtido \"%s\"\n", s);
    }

    /* Teste 2 */
    {
        char s[] = "java programming";
        capitalizar_palavras(s);
        if (strcmp(s, "Java Programming") == 0) passou++;
        else printf("Teste 2 FALHOU: esperado \"Java Programming\", obtido \"%s\"\n", s);
    }

    /* Teste 3 */
    {
        char s[] = "hello world";
        capitalizar_palavras(s);
        if (strcmp(s, "Hello World") == 0) passou++;
        else printf("Teste 3 FALHOU: esperado \"Hello World\", obtido \"%s\"\n", s);
    }

    /* Teste 4 */
    {
        char s[] = "a b c";
        capitalizar_palavras(s);
        if (strcmp(s, "A B C") == 0) passou++;
        else printf("Teste 4 FALHOU: esperado \"A B C\", obtido \"%s\"\n", s);
    }

    /* Teste 5 */
    {
        char s[] = "teste";
        capitalizar_palavras(s);
        if (strcmp(s, "Teste") == 0) passou++;
        else printf("Teste 5 FALHOU: esperado \"Teste\", obtido \"%s\"\n", s);
    }

    /* Teste 6 */
    {
        char s[] = "programacao em c";
        capitalizar_palavras(s);
        if (strcmp(s, "Programacao Em C") == 0) passou++;
        else printf("Teste 6 FALHOU: esperado \"Programacao Em C\", obtido \"%s\"\n", s);
    }

    /* Teste 7 */
    {
        char s[] = "";
        capitalizar_palavras(s);
        if (strcmp(s, "") == 0) passou++;
        else printf("Teste 7 FALHOU: esperado \"\", obtido \"%s\"\n", s);
    }

    /* Teste 8 */
    {
        char s[] = "abc def ghi";
        capitalizar_palavras(s);
        if (strcmp(s, "Abc Def Ghi") == 0) passou++;
        else printf("Teste 8 FALHOU: esperado \"Abc Def Ghi\", obtido \"%s\"\n", s);
    }

    /* Teste 9 */
    {
        char s[] = "open ai";
        capitalizar_palavras(s);
        if (strcmp(s, "Open Ai") == 0) passou++;
        else printf("Teste 9 FALHOU: esperado \"Open Ai\", obtido \"%s\"\n", s);
    }

    /* Teste 10 */
    {
        char s[] = "estrutura de dados";
        capitalizar_palavras(s);
        if (strcmp(s, "Estrutura De Dados") == 0) passou++;
        else printf("Teste 10 FALHOU: esperado \"Estrutura De Dados\", obtido \"%s\"\n", s);
    }

    printf("capitalizar_palavras: %d/%d testes passaram\n", passou, total);

    return 0;
}
