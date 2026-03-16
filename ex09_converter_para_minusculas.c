#include <stdio.h>
#include <string.h>

/**
 * @brief Converte todos os caracteres da string para minúsculas
 * @param str String a ser modificada (deve ser modificável)
 */

void converter_para_minusculas(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + ('a' - 'A');
        }
    }
}

int main(void) {
    char t1[] = "ABC";
    char t2[] = "HELLO";
    char t3[] = "123ABC";
    char t4[] = "TESTE";
    char t5[] = "abc";
    char t6[] = "AbCd";
    char t7[] = "";
    char t8[] = "OLA MUNDO";
    char t9[] = "JAVA";
    char t10[] = "C123";

    converter_para_minusculas(t1);
    converter_para_minusculas(t2);
    converter_para_minusculas(t3);
    converter_para_minusculas(t4);
    converter_para_minusculas(t5);
    converter_para_minusculas(t6);
    converter_para_minusculas(t7);
    converter_para_minusculas(t8);
    converter_para_minusculas(t9);
    converter_para_minusculas(t10);

    int passou = 0, total = 10;

    if (strcmp(t1, "abc") == 0) { printf("Teste 1: PASSOU\n"); passou++; } else { printf("Teste 1: FALHOU (esperado \"abc\", obtido \"%s\")\n", t1); }
    if (strcmp(t2, "hello") == 0) { printf("Teste 2: PASSOU\n"); passou++; } else { printf("Teste 2: FALHOU (esperado \"hello\", obtido \"%s\")\n", t2); }
    if (strcmp(t3, "123abc") == 0) { printf("Teste 3: PASSOU\n"); passou++; } else { printf("Teste 3: FALHOU (esperado \"123abc\", obtido \"%s\")\n", t3); }
    if (strcmp(t4, "teste") == 0) { printf("Teste 4: PASSOU\n"); passou++; } else { printf("Teste 4: FALHOU (esperado \"teste\", obtido \"%s\")\n", t4); }
    if (strcmp(t5, "abc") == 0) { printf("Teste 5: PASSOU\n"); passou++; } else { printf("Teste 5: FALHOU (esperado \"abc\", obtido \"%s\")\n", t5); }
    if (strcmp(t6, "abcd") == 0) { printf("Teste 6: PASSOU\n"); passou++; } else { printf("Teste 6: FALHOU (esperado \"abcd\", obtido \"%s\")\n", t6); }
    if (strcmp(t7, "") == 0) { printf("Teste 7: PASSOU\n"); passou++; } else { printf("Teste 7: FALHOU (esperado \"\", obtido \"%s\")\n", t7); }
    if (strcmp(t8, "ola mundo") == 0) { printf("Teste 8: PASSOU\n"); passou++; } else { printf("Teste 8: FALHOU (esperado \"ola mundo\", obtido \"%s\")\n", t8); }
    if (strcmp(t9, "java") == 0) { printf("Teste 9: PASSOU\n"); passou++; } else { printf("Teste 9: FALHOU (esperado \"java\", obtido \"%s\")\n", t9); }
    if (strcmp(t10, "c123") == 0) { printf("Teste 10: PASSOU\n"); passou++; } else { printf("Teste 10: FALHOU (esperado \"c123\", obtido \"%s\")\n", t10); }

    printf("\nResultado: %d/%d testes passaram.\n", passou, total);
    return 0;
}
