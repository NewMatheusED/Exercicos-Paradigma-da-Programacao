#include <stdio.h>
#include <string.h>

/* ===================== Prototipos das 20 funcoes ===================== */
int  contar_vogais(const char *str);
int  contar_consoantes(const char *str);
int  contar_palavras(const char *str);
int  contar_letras_maiusculas(const char *str);
int  eh_palindromo(const char *str);
int  contar_ocorrencias(const char *str, char c);
int  contar_substring(const char *texto, const char *busca);
void converter_para_maiusculas(char *str);
void converter_para_minusculas(char *str);
void inverter_string(char *str);
void remover_espacos_extras(char *str);
void substituir_caractere(char *str, char antigo, char novo);
int  primeiro_indice(const char *str, char c);
int  ultimo_indice(const char *str, char c);
void extrair_iniciais(char *destino, const char *nome_completo);
int  eh_anagrama(const char *a, const char *b);
int  contar_digitos(const char *str);
int  eh_alfabetico(const char *str);
int  eh_numerico(const char *str);
void capitalizar_palavras(char *str);

/* ===================== Contadores globais ===================== */
int total_passou  = 0;
int total_testes  = 0;

/* ===================== Macros auxiliares ===================== */

/* Teste para funcoes que retornam int */
#define TESTE_INT(num, expr, esperado) \
    do { \
        total_testes++; \
        int obtido = (expr); \
        if (obtido == (esperado)) { \
            printf("  Teste %02d: PASSOU\n", (num)); \
            total_passou++; \
        } else { \
            printf("  Teste %02d: FALHOU (obtido: %d, esperado: %d)\n", \
                   (num), obtido, (esperado)); \
        } \
    } while (0)

/* Teste para funcoes void que modificam string in-place */
#define TESTE_STR(num, setup, chamada, esperado) \
    do { \
        total_testes++; \
        char buf[256]; \
        strcpy(buf, setup); \
        chamada; \
        if (strcmp(buf, (esperado)) == 0) { \
            printf("  Teste %02d: PASSOU\n", (num)); \
            total_passou++; \
        } else { \
            printf("  Teste %02d: FALHOU (obtido: \"%s\", esperado: \"%s\")\n", \
                   (num), buf, (esperado)); \
        } \
    } while (0)

/* Teste para extrair_iniciais (resultado vai para buffer destino) */
#define TESTE_INICIAIS(num, nome, esperado) \
    do { \
        total_testes++; \
        char dest[64] = {0}; \
        extrair_iniciais(dest, (nome)); \
        if (strcmp(dest, (esperado)) == 0) { \
            printf("  Teste %02d: PASSOU\n", (num)); \
            total_passou++; \
        } else { \
            printf("  Teste %02d: FALHOU (obtido: \"%s\", esperado: \"%s\")\n", \
                   (num), dest, (esperado)); \
        } \
    } while (0)

/* ===================== Funcoes de teste ===================== */

void test_ex01(void) {
    printf("\n=== EX01: contar_vogais ===\n");
    TESTE_INT( 1, contar_vogais(""), 0);
    TESTE_INT( 2, contar_vogais("a"), 1);
    TESTE_INT( 3, contar_vogais("abc"), 1);
    TESTE_INT( 4, contar_vogais("AEIOU"), 5);
    TESTE_INT( 5, contar_vogais("xyz"), 0);
    TESTE_INT( 6, contar_vogais("Casa"), 2);
    TESTE_INT( 7, contar_vogais("Programacao"), 5);
    TESTE_INT( 8, contar_vogais("HELLO"), 2);
    TESTE_INT( 9, contar_vogais("12345"), 0);
    TESTE_INT(10, contar_vogais("a e i o u"), 5);
}

void test_ex02(void) {
    printf("\n=== EX02: contar_consoantes ===\n");
    TESTE_INT( 1, contar_consoantes(""), 0);
    TESTE_INT( 2, contar_consoantes("abc"), 2);
    TESTE_INT( 3, contar_consoantes("aeiou"), 0);
    TESTE_INT( 4, contar_consoantes("xyz"), 3);
    TESTE_INT( 5, contar_consoantes("Casa"), 2);
    TESTE_INT( 6, contar_consoantes("HELLO"), 3);
    TESTE_INT( 7, contar_consoantes("123abc"), 2);
    TESTE_INT( 8, contar_consoantes("programacao"), 6);
    TESTE_INT( 9, contar_consoantes("A B C"), 2);
    TESTE_INT(10, contar_consoantes("!!!"), 0);
}

void test_ex03(void) {
    printf("\n=== EX03: contar_palavras ===\n");
    TESTE_INT( 1, contar_palavras(""), 0);
    TESTE_INT( 2, contar_palavras("ola"), 1);
    TESTE_INT( 3, contar_palavras("ola mundo"), 2);
    TESTE_INT( 4, contar_palavras("ola  mundo"), 2);
    TESTE_INT( 5, contar_palavras("  ola  mundo  "), 2);
    TESTE_INT( 6, contar_palavras("um dois tres"), 3);
    TESTE_INT( 7, contar_palavras("a b c d"), 4);
    TESTE_INT( 8, contar_palavras("palavra"), 1);
    TESTE_INT( 9, contar_palavras("linha1\nlinha2"), 2);
    TESTE_INT(10, contar_palavras("a\tb\tc"), 3);
}

void test_ex04(void) {
    printf("\n=== EX04: contar_letras_maiusculas ===\n");
    TESTE_INT( 1, contar_letras_maiusculas(""), 0);
    TESTE_INT( 2, contar_letras_maiusculas("abc"), 0);
    TESTE_INT( 3, contar_letras_maiusculas("ABC"), 3);
    TESTE_INT( 4, contar_letras_maiusculas("AbC"), 2);
    TESTE_INT( 5, contar_letras_maiusculas("Hello World"), 2);
    TESTE_INT( 6, contar_letras_maiusculas("123ABC"), 3);
    TESTE_INT( 7, contar_letras_maiusculas("programacao"), 0);
    TESTE_INT( 8, contar_letras_maiusculas("TESTE"), 5);
    TESTE_INT( 9, contar_letras_maiusculas("JavaScript"), 2);
    TESTE_INT(10, contar_letras_maiusculas("!@#A"), 1);
}

void test_ex05(void) {
    printf("\n=== EX05: eh_palindromo ===\n");
    TESTE_INT( 1, eh_palindromo("ovo"), 1);
    TESTE_INT( 2, eh_palindromo("arara"), 1);
    TESTE_INT( 3, eh_palindromo("casa"), 0);
    TESTE_INT( 4, eh_palindromo("Ame a ema"), 1);
    TESTE_INT( 5, eh_palindromo("Socorram me subi no onibus em Marrocos"), 1);
    TESTE_INT( 6, eh_palindromo("abcba"), 1);
    TESTE_INT( 7, eh_palindromo("abcd"), 0);
    TESTE_INT( 8, eh_palindromo(""), 1);
    TESTE_INT( 9, eh_palindromo("a"), 1);
    TESTE_INT(10, eh_palindromo("Roma me tem amor"), 1);
}

void test_ex06(void) {
    printf("\n=== EX06: contar_ocorrencias ===\n");
    TESTE_INT( 1, contar_ocorrencias("banana", 'a'), 3);
    TESTE_INT( 2, contar_ocorrencias("banana", 'b'), 1);
    TESTE_INT( 3, contar_ocorrencias("banana", 'x'), 0);
    TESTE_INT( 4, contar_ocorrencias("", 'a'), 0);
    TESTE_INT( 5, contar_ocorrencias("aaaaa", 'a'), 5);
    TESTE_INT( 6, contar_ocorrencias("Casa", 'a'), 2);
    TESTE_INT( 7, contar_ocorrencias("Hello", 'l'), 2);
    TESTE_INT( 8, contar_ocorrencias("123123", '1'), 2);
    TESTE_INT( 9, contar_ocorrencias("test", 't'), 2);
    TESTE_INT(10, contar_ocorrencias("ABC", 'a'), 0);
}

void test_ex07(void) {
    printf("\n=== EX07: contar_substring ===\n");
    TESTE_INT( 1, contar_substring("banana", "na"), 2);
    TESTE_INT( 2, contar_substring("aaaa", "aa"), 2);
    TESTE_INT( 3, contar_substring("abcabcabc", "abc"), 3);
    TESTE_INT( 4, contar_substring("hello world", "world"), 1);
    TESTE_INT( 5, contar_substring("teste", "x"), 0);
    TESTE_INT( 6, contar_substring("ababab", "ab"), 3);
    TESTE_INT( 7, contar_substring("aaaaa", "aaa"), 1);
    TESTE_INT( 8, contar_substring("casa casa", "casa"), 2);
    TESTE_INT( 9, contar_substring("programacao", "pro"), 1);
    TESTE_INT(10, contar_substring("abcdef", "gh"), 0);
}

void test_ex08(void) {
    printf("\n=== EX08: converter_para_maiusculas ===\n");
    TESTE_STR( 1, "abc",       converter_para_maiusculas(buf), "ABC");
    TESTE_STR( 2, "Hello",     converter_para_maiusculas(buf), "HELLO");
    TESTE_STR( 3, "123abc",    converter_para_maiusculas(buf), "123ABC");
    TESTE_STR( 4, "teste",     converter_para_maiusculas(buf), "TESTE");
    TESTE_STR( 5, "ABC",       converter_para_maiusculas(buf), "ABC");
    TESTE_STR( 6, "aBcD",      converter_para_maiusculas(buf), "ABCD");
    TESTE_STR( 7, "",          converter_para_maiusculas(buf), "");
    TESTE_STR( 8, "ola mundo", converter_para_maiusculas(buf), "OLA MUNDO");
    TESTE_STR( 9, "java",      converter_para_maiusculas(buf), "JAVA");
    TESTE_STR(10, "c123",      converter_para_maiusculas(buf), "C123");
}

void test_ex09(void) {
    printf("\n=== EX09: converter_para_minusculas ===\n");
    TESTE_STR( 1, "ABC",       converter_para_minusculas(buf), "abc");
    TESTE_STR( 2, "HELLO",     converter_para_minusculas(buf), "hello");
    TESTE_STR( 3, "123ABC",    converter_para_minusculas(buf), "123abc");
    TESTE_STR( 4, "TESTE",     converter_para_minusculas(buf), "teste");
    TESTE_STR( 5, "abc",       converter_para_minusculas(buf), "abc");
    TESTE_STR( 6, "AbCd",      converter_para_minusculas(buf), "abcd");
    TESTE_STR( 7, "",          converter_para_minusculas(buf), "");
    TESTE_STR( 8, "OLA MUNDO", converter_para_minusculas(buf), "ola mundo");
    TESTE_STR( 9, "JAVA",      converter_para_minusculas(buf), "java");
    TESTE_STR(10, "C123",      converter_para_minusculas(buf), "c123");
}

void test_ex10(void) {
    printf("\n=== EX10: inverter_string ===\n");
    TESTE_STR( 1, "abc",      inverter_string(buf), "cba");
    TESTE_STR( 2, "hello",    inverter_string(buf), "olleh");
    TESTE_STR( 3, "a",        inverter_string(buf), "a");
    TESTE_STR( 4, "",         inverter_string(buf), "");
    TESTE_STR( 5, "12345",    inverter_string(buf), "54321");
    TESTE_STR( 6, "ab",       inverter_string(buf), "ba");
    TESTE_STR( 7, "teste",    inverter_string(buf), "etset");
    TESTE_STR( 8, "programa", inverter_string(buf), "amargorp");
    TESTE_STR( 9, "xyz",      inverter_string(buf), "zyx");
    TESTE_STR(10, "abcd",     inverter_string(buf), "dcba");
}

void test_ex11(void) {
    printf("\n=== EX11: remover_espacos_extras ===\n");
    TESTE_STR( 1, "  ola   mundo  ", remover_espacos_extras(buf), "ola mundo");
    TESTE_STR( 2, "ola mundo",       remover_espacos_extras(buf), "ola mundo");
    TESTE_STR( 3, "ola  mundo",      remover_espacos_extras(buf), "ola mundo");
    TESTE_STR( 4, "  teste",         remover_espacos_extras(buf), "teste");
    TESTE_STR( 5, "teste  ",         remover_espacos_extras(buf), "teste");
    TESTE_STR( 6, "a b c",           remover_espacos_extras(buf), "a b c");
    TESTE_STR( 7, "",                remover_espacos_extras(buf), "");
    TESTE_STR( 8, "   ",             remover_espacos_extras(buf), " ");
    TESTE_STR( 9, "java   c",        remover_espacos_extras(buf), "java c");
    TESTE_STR(10, "a     b",         remover_espacos_extras(buf), "a b");
}

void test_ex12(void) {
    printf("\n=== EX12: substituir_caractere ===\n");
    TESTE_STR( 1, "banana", substituir_caractere(buf, 'a', 'o'), "bonono");
    TESTE_STR( 2, "teste",  substituir_caractere(buf, 'e', 'i'), "tisti");
    TESTE_STR( 3, "abc",    substituir_caractere(buf, 'x', 'y'), "abc");
    TESTE_STR( 4, "aaaa",   substituir_caractere(buf, 'a', 'b'), "bbbb");
    TESTE_STR( 5, "hello",  substituir_caractere(buf, 'l', 'x'), "hexxo");
    TESTE_STR( 6, "",       substituir_caractere(buf, 'a', 'b'), "");
    TESTE_STR( 7, "1231",   substituir_caractere(buf, '1', '9'), "9239");
    TESTE_STR( 8, "casa",   substituir_caractere(buf, 'a', 'e'), "cese");
    TESTE_STR( 9, "java",   substituir_caractere(buf, 'j', 'J'), "Java");
    TESTE_STR(10, "abc",    substituir_caractere(buf, 'c', 'd'), "abd");
}

void test_ex13(void) {
    printf("\n=== EX13: primeiro_indice ===\n");
    TESTE_INT( 1, primeiro_indice("banana", 'a'), 1);
    TESTE_INT( 2, primeiro_indice("banana", 'b'), 0);
    TESTE_INT( 3, primeiro_indice("banana", 'n'), 2);
    TESTE_INT( 4, primeiro_indice("banana", 'x'), -1);
    TESTE_INT( 5, primeiro_indice("", 'a'), -1);
    TESTE_INT( 6, primeiro_indice("abc", 'c'), 2);
    TESTE_INT( 7, primeiro_indice("hello", 'l'), 2);
    TESTE_INT( 8, primeiro_indice("aaaa", 'a'), 0);
    TESTE_INT( 9, primeiro_indice("teste", 't'), 0);
    TESTE_INT(10, primeiro_indice("xyz", 'z'), 2);
}

void test_ex14(void) {
    printf("\n=== EX14: ultimo_indice ===\n");
    TESTE_INT( 1, ultimo_indice("banana", 'a'), 5);
    TESTE_INT( 2, ultimo_indice("banana", 'b'), 0);
    TESTE_INT( 3, ultimo_indice("banana", 'n'), 4);
    TESTE_INT( 4, ultimo_indice("banana", 'x'), -1);
    TESTE_INT( 5, ultimo_indice("", 'a'), -1);
    TESTE_INT( 6, ultimo_indice("abc", 'c'), 2);
    TESTE_INT( 7, ultimo_indice("hello", 'l'), 3);
    TESTE_INT( 8, ultimo_indice("aaaa", 'a'), 3);
    TESTE_INT( 9, ultimo_indice("teste", 't'), 3);
    TESTE_INT(10, ultimo_indice("xyz", 'z'), 2);
}

void test_ex15(void) {
    printf("\n=== EX15: extrair_iniciais ===\n");
    TESTE_INICIAIS( 1, "Maria Silva",        "MS");
    TESTE_INICIAIS( 2, "Joao da Silva",      "JDS");
    TESTE_INICIAIS( 3, "Ana",                "A");
    TESTE_INICIAIS( 4, "Pedro Paulo Souza",  "PPS");
    TESTE_INICIAIS( 5, "Carlos Alberto",     "CA");
    TESTE_INICIAIS( 6, "Luiz Inacio Lula",   "LIL");
    TESTE_INICIAIS( 7, "Maria",              "M");
    TESTE_INICIAIS( 8, "Jose da Costa",      "JDC");
    TESTE_INICIAIS( 9, "Ana Beatriz Costa",  "ABC");
    TESTE_INICIAIS(10, "Paulo Roberto",      "PR");
}

void test_ex16(void) {
    printf("\n=== EX16: eh_anagrama ===\n");
    TESTE_INT( 1, eh_anagrama("amor", "roma"), 1);
    TESTE_INT( 2, eh_anagrama("listen", "silent"), 1);
    TESTE_INT( 3, eh_anagrama("abc", "cab"), 1);
    TESTE_INT( 4, eh_anagrama("abc", "abcd"), 0);
    TESTE_INT( 5, eh_anagrama("hello", "world"), 0);
    TESTE_INT( 6, eh_anagrama("roma", "amor"), 1);
    TESTE_INT( 7, eh_anagrama("teste", "sete"), 0);
    TESTE_INT( 8, eh_anagrama("anagrama", "amaragan"), 1);
    TESTE_INT( 9, eh_anagrama("abc", "def"), 0);
    TESTE_INT(10, eh_anagrama("rat", "tar"), 1);
}

void test_ex17(void) {
    printf("\n=== EX17: contar_digitos ===\n");
    TESTE_INT( 1, contar_digitos("123"), 3);
    TESTE_INT( 2, contar_digitos("abc"), 0);
    TESTE_INT( 3, contar_digitos("a1b2c3"), 3);
    TESTE_INT( 4, contar_digitos("000"), 3);
    TESTE_INT( 5, contar_digitos("abc123"), 3);
    TESTE_INT( 6, contar_digitos(""), 0);
    TESTE_INT( 7, contar_digitos("1a2b3c4"), 4);
    TESTE_INT( 8, contar_digitos("9"), 1);
    TESTE_INT( 9, contar_digitos("teste1"), 1);
    TESTE_INT(10, contar_digitos("123abc456"), 6);
}

void test_ex18(void) {
    printf("\n=== EX18: eh_alfabetico ===\n");
    TESTE_INT( 1, eh_alfabetico("abc"), 1);
    TESTE_INT( 2, eh_alfabetico("ABC"), 1);
    TESTE_INT( 3, eh_alfabetico("abc123"), 0);
    TESTE_INT( 4, eh_alfabetico("123"), 0);
    TESTE_INT( 5, eh_alfabetico("hello"), 1);
    TESTE_INT( 6, eh_alfabetico("ola mundo"), 0);
    TESTE_INT( 7, eh_alfabetico(""), 1);
    TESTE_INT( 8, eh_alfabetico("Java"), 1);
    TESTE_INT( 9, eh_alfabetico("C99"), 0);
    TESTE_INT(10, eh_alfabetico("teste!"), 0);
}

void test_ex19(void) {
    printf("\n=== EX19: eh_numerico ===\n");
    TESTE_INT( 1, eh_numerico("123"), 1);
    TESTE_INT( 2, eh_numerico("00123"), 1);
    TESTE_INT( 3, eh_numerico("abc"), 0);
    TESTE_INT( 4, eh_numerico("123abc"), 0);
    TESTE_INT( 5, eh_numerico(""), 1);
    TESTE_INT( 6, eh_numerico("9"), 1);
    TESTE_INT( 7, eh_numerico("12 3"), 0);
    TESTE_INT( 8, eh_numerico("000"), 1);
    TESTE_INT( 9, eh_numerico("a1"), 0);
    TESTE_INT(10, eh_numerico("4567"), 1);
}

void test_ex20(void) {
    printf("\n=== EX20: capitalizar_palavras ===\n");
    TESTE_STR( 1, "ola mundo",         capitalizar_palavras(buf), "Ola Mundo");
    TESTE_STR( 2, "java programming",  capitalizar_palavras(buf), "Java Programming");
    TESTE_STR( 3, "hello world",       capitalizar_palavras(buf), "Hello World");
    TESTE_STR( 4, "a b c",             capitalizar_palavras(buf), "A B C");
    TESTE_STR( 5, "teste",             capitalizar_palavras(buf), "Teste");
    TESTE_STR( 6, "programacao em c",  capitalizar_palavras(buf), "Programacao Em C");
    TESTE_STR( 7, "",                  capitalizar_palavras(buf), "");
    TESTE_STR( 8, "abc def ghi",       capitalizar_palavras(buf), "Abc Def Ghi");
    TESTE_STR( 9, "open ai",           capitalizar_palavras(buf), "Open Ai");
    TESTE_STR(10, "estrutura de dados", capitalizar_palavras(buf), "Estrutura De Dados");
}

/* ===================== main ===================== */
int main(void) {
    printf("=========================================\n");
    printf("   SUITE DE TESTES - 20 EXERCICIOS\n");
    printf("=========================================\n");

    test_ex01();
    test_ex02();
    test_ex03();
    test_ex04();
    test_ex05();
    test_ex06();
    test_ex07();
    test_ex08();
    test_ex09();
    test_ex10();
    test_ex11();
    test_ex12();
    test_ex13();
    test_ex14();
    test_ex15();
    test_ex16();
    test_ex17();
    test_ex18();
    test_ex19();
    test_ex20();

    printf("\n=========================================\n");
    printf("RESULTADO FINAL: %d/%d testes passaram\n", total_passou, total_testes);
    printf("=========================================\n");

    return 0;
}
