#include <stdio.h>
#include <string.h>

/**
 * @brief Retorna a posição da última ocorrência de um caractere
 * @param str String onde procurar
 * @param c Caractere procurado
 * @return Índice (0-based) ou -1 se não encontrado
 */
int ultimo_indice(const char *str, char c) {
    int resultado = -1;
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] == c) {
            resultado = i;
        }
        i++;
    }

    return resultado;
}

int main(void) {
    printf("=== Testes ultimo_indice ===\n\n");

    // Teste 1: "banana", 'a' -> 5
    printf("Teste 1:  %d (esperado 5)\n", ultimo_indice("banana", 'a'));

    // Teste 2: "banana", 'b' -> 0
    printf("Teste 2:  %d (esperado 0)\n", ultimo_indice("banana", 'b'));

    // Teste 3: "banana", 'n' -> 4
    printf("Teste 3:  %d (esperado 4)\n", ultimo_indice("banana", 'n'));

    // Teste 4: "banana", 'x' -> -1
    printf("Teste 4:  %d (esperado -1)\n", ultimo_indice("banana", 'x'));

    // Teste 5: "", 'a' -> -1
    printf("Teste 5:  %d (esperado -1)\n", ultimo_indice("", 'a'));

    // Teste 6: "abc", 'c' -> 2
    printf("Teste 6:  %d (esperado 2)\n", ultimo_indice("abc", 'c'));

    // Teste 7: "hello", 'l' -> 3
    printf("Teste 7:  %d (esperado 3)\n", ultimo_indice("hello", 'l'));

    // Teste 8: "aaaa", 'a' -> 3
    printf("Teste 8:  %d (esperado 3)\n", ultimo_indice("aaaa", 'a'));

    // Teste 9: "teste", 't' -> 3
    printf("Teste 9:  %d (esperado 3)\n", ultimo_indice("teste", 't'));

    // Teste 10: "xyz", 'z' -> 2
    printf("Teste 10: %d (esperado 2)\n", ultimo_indice("xyz", 'z'));

    return 0;
}
