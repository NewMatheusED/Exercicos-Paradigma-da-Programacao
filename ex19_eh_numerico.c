#include <stdio.h>
#include <string.h>

/**
 * @brief Verifica se a string contém apenas dígitos (0-9)
 * @param str String a ser verificada
 * @return 1 se for estritamente numérica, 0 caso contrário
 */
int eh_numerico(const char *str) {
    if (str == NULL) return 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] < '0' || str[i] > '9') {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    struct {
        const char *str;
        int esperado;
    } testes[] = {
        {"123",    1},
        {"00123",  1},
        {"abc",    0},
        {"123abc", 0},
        {"",       1},
        {"9",      1},
        {"12 3",   0},
        {"000",    1},
        {"a1",     0},
        {"4567",   1}
    };

    int total = sizeof(testes) / sizeof(testes[0]);
    int passou = 0;

    printf("=== Testes eh_numerico ===\n\n");

    for (int i = 0; i < total; i++) {
        int resultado = eh_numerico(testes[i].str);
        int ok = (resultado == testes[i].esperado);
        if (ok) passou++;

        printf("Teste %2d: eh_numerico(\"%s\") = %d | Esperado: %d | %s\n",
               i + 1, testes[i].str, resultado, testes[i].esperado,
               ok ? "PASSOU" : "FALHOU");
    }

    printf("\nResultado: %d/%d testes passaram.\n", passou, total);

    return 0;
}
