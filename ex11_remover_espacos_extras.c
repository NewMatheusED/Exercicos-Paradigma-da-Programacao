#include <stdio.h>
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

int main(void) {
    char t1[] = "  ola   mundo  ";
    char t2[] = "ola mundo";
    char t3[] = "ola  mundo";
    char t4[] = "  teste";
    char t5[] = "teste  ";
    char t6[] = "a b c";
    char t7[] = "";
    char t8[] = "   ";
    char t9[] = "java   c";
    char t10[] = "a     b";

    printf("=== Testes remover_espacos_extras ===\n\n");

    remover_espacos_extras(t1);
    printf("Teste 1: \"%s\" => %s\n", t1, strcmp(t1, "ola mundo") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t2);
    printf("Teste 2: \"%s\" => %s\n", t2, strcmp(t2, "ola mundo") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t3);
    printf("Teste 3: \"%s\" => %s\n", t3, strcmp(t3, "ola mundo") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t4);
    printf("Teste 4: \"%s\" => %s\n", t4, strcmp(t4, "teste") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t5);
    printf("Teste 5: \"%s\" => %s\n", t5, strcmp(t5, "teste") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t6);
    printf("Teste 6: \"%s\" => %s\n", t6, strcmp(t6, "a b c") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t7);
    printf("Teste 7: \"%s\" => %s\n", t7, strcmp(t7, "") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t8);
    printf("Teste 8: \"%s\" => %s\n", t8, strcmp(t8, " ") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t9);
    printf("Teste 9: \"%s\" => %s\n", t9, strcmp(t9, "java c") == 0 ? "PASS" : "FAIL");

    remover_espacos_extras(t10);
    printf("Teste 10: \"%s\" => %s\n", t10, strcmp(t10, "a b") == 0 ? "PASS" : "FAIL");

    return 0;
}
