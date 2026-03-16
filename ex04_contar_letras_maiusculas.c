#include <stdio.h>
#include <string.h>

/**
 * @brief Conta quantas letras maiúsculas (A-Z) existem na string
 * @param str Ponteiro para a string terminada em '\0'
 * @return Quantidade de letras maiúsculas
 */

int contar_letras_maiusculas(const char *str) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            count++;
        }
    }
    return count;
}

int main(void) {
    printf("=== Testes contar_letras_maiusculas ===\n\n");

    printf("Teste 1:  \"\"            -> %d (esperado: 0)\n", contar_letras_maiusculas(""));
    printf("Teste 2:  \"abc\"         -> %d (esperado: 0)\n", contar_letras_maiusculas("abc"));
    printf("Teste 3:  \"ABC\"         -> %d (esperado: 3)\n", contar_letras_maiusculas("ABC"));
    printf("Teste 4:  \"AbC\"         -> %d (esperado: 2)\n", contar_letras_maiusculas("AbC"));
    printf("Teste 5:  \"Hello World\" -> %d (esperado: 2)\n", contar_letras_maiusculas("Hello World"));
    printf("Teste 6:  \"123ABC\"      -> %d (esperado: 3)\n", contar_letras_maiusculas("123ABC"));
    printf("Teste 7:  \"programacao\" -> %d (esperado: 0)\n", contar_letras_maiusculas("programacao"));
    printf("Teste 8:  \"TESTE\"       -> %d (esperado: 5)\n", contar_letras_maiusculas("TESTE"));
    printf("Teste 9:  \"JavaScript\"  -> %d (esperado: 2)\n", contar_letras_maiusculas("JavaScript"));
    printf("Teste 10: \"!@#A\"        -> %d (esperado: 1)\n", contar_letras_maiusculas("!@#A"));

    return 0;
}
