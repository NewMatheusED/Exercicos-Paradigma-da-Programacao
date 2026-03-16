#include <stdio.h>
#include <string.h>

/**
 * @brief Conta quantos dígitos (0-9) existem na string
 * @param str String a ser analisada
 * @return Quantidade de caracteres numéricos
 */
int contar_digitos(const char *str) {
    if (str == NULL) return 0;
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            count++;
        }
    }
    return count;
}

int main(void) {
    printf("=== Testes contar_digitos ===\n\n");

    int passou = 0, total = 10;

    struct {
        const char *entrada;
        int esperado;
    } testes[] = {
        {"123",       3},
        {"abc",       0},
        {"a1b2c3",    3},
        {"000",       3},
        {"abc123",    3},
        {"",          0},
        {"1a2b3c4",   4},
        {"9",         1},
        {"teste1",    1},
        {"123abc456", 6}
    };

    for (int i = 0; i < total; i++) {
        int resultado = contar_digitos(testes[i].entrada);
        int ok = (resultado == testes[i].esperado);
        if (ok) passou++;

        printf("Teste %2d: contar_digitos(\"%s\") = %d | Esperado: %d | %s\n",
               i + 1, testes[i].entrada, resultado, testes[i].esperado,
               ok ? "PASSOU" : "FALHOU");
    }

    printf("\nResultado: %d/%d testes passaram.\n", passou, total);

    return 0;
}
