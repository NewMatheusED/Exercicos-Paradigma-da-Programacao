/**
 * @file ex02_contar_consoantes.c
 * @brief Exercício 2 - Conta o número de consoantes na string
 */

#include <stdio.h>
#include <string.h>

/**
 * @brief Conta o número de consoantes (letras que não são vogais)
 * @note Ignora espaços, dígitos, pontuação e outros caracteres não-letra
 * @param str Ponteiro para a string terminada em '\0'
 * @return Número de consoantes encontradas
 */
int contar_consoantes(const char *str) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];

        if (c >= 'A' && c <= 'Z') {
            c = c + ('a' - 'A');
        }

        if (c >= 'a' && c <= 'z') {
            if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
                count++;
            }
        }
    }
    return count;
}

int main(void) {
    printf("=== Testes contar_consoantes ===\n\n");

    int passou = 0, total = 10;

    struct {
        const char *entrada;
        int esperado;
    } testes[] = {
        {"",           0},
        {"abc",        2},
        {"aeiou",      0},
        {"xyz",        3},
        {"Casa",       2},
        {"HELLO",      3},
        {"123abc",     2},
        {"programacao", 6},
        {"A B C",      2},
        {"!!!",        0}
    };

    for (int i = 0; i < total; i++) {
        int resultado = contar_consoantes(testes[i].entrada);
        int ok = (resultado == testes[i].esperado);
        if (ok) passou++;

        printf("Teste %2d: contar_consoantes(\"%s\") = %d | Esperado: %d | %s\n",
               i + 1, testes[i].entrada, resultado, testes[i].esperado,
               ok ? "PASSOU" : "FALHOU");
    }

    printf("\nResultado: %d/%d testes passaram.\n", passou, total);

    return 0;
}
