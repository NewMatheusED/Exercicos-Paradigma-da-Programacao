#include <stdio.h>
#include <string.h>

/**
 * @brief Retorna a posição da primeira ocorrência de um caractere
 * @param str String onde procurar
 * @param c Caractere procurado
 * @return Índice (0-based) ou -1 se não encontrado
 */
int primeiro_indice(const char *str, char c) {
    int len = (int)strlen(str);
    for (int i = 0; i < len; i++) {
        if (str[i] == c) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    printf("=== Testes primeiro_indice ===\n\n");

    struct {
        const char *str;
        char c;
        int esperado;
    } testes[] = {
        {"banana", 'a', 1},
        {"banana", 'b', 0},
        {"banana", 'n', 2},
        {"banana", 'x', -1},
        {"",       'a', -1},
        {"abc",    'c', 2},
        {"hello",  'l', 2},
        {"aaaa",   'a', 0},
        {"teste",  't', 0},
        {"xyz",    'z', 2}
    };

    int total = sizeof(testes) / sizeof(testes[0]);
    int passou = 0;

    for (int i = 0; i < total; i++) {
        int resultado = primeiro_indice(testes[i].str, testes[i].c);
        int ok = (resultado == testes[i].esperado);
        if (ok) passou++;

        printf("Teste %2d: primeiro_indice(\"%s\", '%c') = %d | Esperado: %d | %s\n",
               i + 1, testes[i].str, testes[i].c, resultado, testes[i].esperado,
               ok ? "PASSOU" : "FALHOU");
    }

    printf("\nResultado: %d/%d testes passaram.\n", passou, total);

    return 0;
}
