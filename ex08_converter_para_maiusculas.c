#include <stdio.h>
#include <string.h>

/**
 * @brief Converte todos os caracteres da string para maiúsculas
 * @param str String a ser modificada (deve ser modificável)
 */

void converter_para_maiusculas(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A';
        }
    }
}

int main(void) {
    char t1[] = "abc";
    char t2[] = "Hello";
    char t3[] = "123abc";
    char t4[] = "teste";
    char t5[] = "ABC";
    char t6[] = "aBcD";
    char t7[] = "";
    char t8[] = "ola mundo";
    char t9[] = "java";
    char t10[] = "c123";

    converter_para_maiusculas(t1);
    converter_para_maiusculas(t2);
    converter_para_maiusculas(t3);
    converter_para_maiusculas(t4);
    converter_para_maiusculas(t5);
    converter_para_maiusculas(t6);
    converter_para_maiusculas(t7);
    converter_para_maiusculas(t8);
    converter_para_maiusculas(t9);
    converter_para_maiusculas(t10);

    printf("Teste 1:  \"%s\" (esperado: \"ABC\")\n", t1);
    printf("Teste 2:  \"%s\" (esperado: \"HELLO\")\n", t2);
    printf("Teste 3:  \"%s\" (esperado: \"123ABC\")\n", t3);
    printf("Teste 4:  \"%s\" (esperado: \"TESTE\")\n", t4);
    printf("Teste 5:  \"%s\" (esperado: \"ABC\")\n", t5);
    printf("Teste 6:  \"%s\" (esperado: \"ABCD\")\n", t6);
    printf("Teste 7:  \"%s\" (esperado: \"\")\n", t7);
    printf("Teste 8:  \"%s\" (esperado: \"OLA MUNDO\")\n", t8);
    printf("Teste 9:  \"%s\" (esperado: \"JAVA\")\n", t9);
    printf("Teste 10: \"%s\" (esperado: \"C123\")\n", t10);

    return 0;
}
