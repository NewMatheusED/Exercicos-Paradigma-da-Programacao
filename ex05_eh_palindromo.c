#include <stdio.h>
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

int main(void) {
    printf("=== Testes eh_palindromo ===\n\n");

    printf("Teste 1  - \"ovo\":          %d (esperado 1)\n", eh_palindromo("ovo"));
    printf("Teste 2  - \"arara\":        %d (esperado 1)\n", eh_palindromo("arara"));
    printf("Teste 3  - \"casa\":         %d (esperado 0)\n", eh_palindromo("casa"));
    printf("Teste 4  - \"Ame a ema\":    %d (esperado 1)\n", eh_palindromo("Ame a ema"));
    printf("Teste 5  - \"Socorram me subi no onibus em Marrocos\": %d (esperado 1)\n",
           eh_palindromo("Socorram me subi no onibus em Marrocos"));
    printf("Teste 6  - \"abcba\":        %d (esperado 1)\n", eh_palindromo("abcba"));
    printf("Teste 7  - \"abcd\":         %d (esperado 0)\n", eh_palindromo("abcd"));
    printf("Teste 8  - \"\":             %d (esperado 1)\n", eh_palindromo(""));
    printf("Teste 9  - \"a\":            %d (esperado 1)\n", eh_palindromo("a"));
    printf("Teste 10 - \"Roma me tem amor\": %d (esperado 1)\n", eh_palindromo("Roma me tem amor"));

    return 0;
}
