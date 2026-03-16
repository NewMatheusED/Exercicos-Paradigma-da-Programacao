#include <stdio.h>
#include <string.h>

/**
 * @brief Verifica se a string contém apenas letras (a-z A-Z)
 * @param str String a ser verificada
 * @return 1 se for estritamente alfabética, 0 caso contrário
 */
int eh_alfabetico(const char *str) {
    if (str == NULL) return 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (!((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    struct {
        const char *entrada;
        int esperado;
    } testes[] = {
        {"abc",       1},
        {"ABC",       1},
        {"abc123",    0},
        {"123",       0},
        {"hello",     1},
        {"ola mundo", 0},
        {"",          1},
        {"Java",      1},
        {"C99",       0},
        {"teste!",    0}
    };

    int total = sizeof(testes) / sizeof(testes[0]);
    int passou = 0;

    printf("=== Testes eh_alfabetico ===\n\n");

    for (int i = 0; i < total; i++) {
        int resultado = eh_alfabetico(testes[i].entrada);
        int ok = (resultado == testes[i].esperado);
        if (ok) passou++;

        printf("Teste %2d: eh_alfabetico(\"%s\") = %d | Esperado: %d | %s\n",
               i + 1, testes[i].entrada, resultado, testes[i].esperado,
               ok ? "PASSOU" : "FALHOU");
    }

    printf("\nResultado: %d/%d testes passaram.\n", passou, total);

    return 0;
}
