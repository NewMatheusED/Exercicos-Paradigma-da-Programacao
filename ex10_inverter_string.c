#include <stdio.h>
#include <string.h>

/**
 * @brief Inverte a ordem dos caracteres da string (in-place)
 * @param str String a ser invertida (deve ser modificável)
 */
void inverter_string(char *str) {
    int len = strlen(str);
    int i;
    char temp;

    for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main(void) {
    char t1[] = "abc";
    char t2[] = "hello";
    char t3[] = "a";
    char t4[] = "";
    char t5[] = "12345";
    char t6[] = "ab";
    char t7[] = "teste";
    char t8[] = "programa";
    char t9[] = "xyz";
    char t10[] = "abcd";

    int passed = 0;

    inverter_string(t1);
    if (strcmp(t1, "cba") == 0) passed++; else printf("FALHOU teste 1: got \"%s\", esperado \"cba\"\n", t1);

    inverter_string(t2);
    if (strcmp(t2, "olleh") == 0) passed++; else printf("FALHOU teste 2: got \"%s\", esperado \"olleh\"\n", t2);

    inverter_string(t3);
    if (strcmp(t3, "a") == 0) passed++; else printf("FALHOU teste 3: got \"%s\", esperado \"a\"\n", t3);

    inverter_string(t4);
    if (strcmp(t4, "") == 0) passed++; else printf("FALHOU teste 4: got \"%s\", esperado \"\"\n", t4);

    inverter_string(t5);
    if (strcmp(t5, "54321") == 0) passed++; else printf("FALHOU teste 5: got \"%s\", esperado \"54321\"\n", t5);

    inverter_string(t6);
    if (strcmp(t6, "ba") == 0) passed++; else printf("FALHOU teste 6: got \"%s\", esperado \"ba\"\n", t6);

    inverter_string(t7);
    if (strcmp(t7, "etset") == 0) passed++; else printf("FALHOU teste 7: got \"%s\", esperado \"etset\"\n", t7);

    inverter_string(t8);
    if (strcmp(t8, "amargorp") == 0) passed++; else printf("FALHOU teste 8: got \"%s\", esperado \"amargorp\"\n", t8);

    inverter_string(t9);
    if (strcmp(t9, "zyx") == 0) passed++; else printf("FALHOU teste 9: got \"%s\", esperado \"zyx\"\n", t9);

    inverter_string(t10);
    if (strcmp(t10, "dcba") == 0) passed++; else printf("FALHOU teste 10: got \"%s\", esperado \"dcba\"\n", t10);

    printf("inverter_string: %d/10 testes passaram\n", passed);

    return 0;
}
