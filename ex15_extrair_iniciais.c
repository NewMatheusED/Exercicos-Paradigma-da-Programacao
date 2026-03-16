#include <stdio.h>
#include <string.h>

/**
 * @brief Extrai as iniciais de um nome completo
 * @param destino Buffer onde será escrito o resultado (deve ter espaço suficiente)
 * @param nome_completo Nome completo (ex: "Maria da Silva Santos")
 * @note Escreve as letras iniciais de cada palavra em maiúscula (ex: "MDS")
 */
void extrair_iniciais(char *destino, const char *nome_completo) {
    int j = 0;
    int inicio_palavra = 1;

    for (int i = 0; nome_completo[i] != '\0'; i++) {
        if (nome_completo[i] == ' ') {
            inicio_palavra = 1;
        } else {
            if (inicio_palavra) {
                char c = nome_completo[i];
                /* Converter para maiúscula */
                if (c >= 'a' && c <= 'z') {
                    c = c - 'a' + 'A';
                }
                destino[j++] = c;
                inicio_palavra = 0;
            }
        }
    }

    destino[j] = '\0';
}

int main(void) {
    char resultado[100];
    int passou = 0, total = 10;

    /* Teste 1 */
    extrair_iniciais(resultado, "Maria Silva");
    if (strcmp(resultado, "MS") == 0) passou++;
    else printf("Teste 1 FALHOU: esperado \"MS\", obtido \"%s\"\n", resultado);

    /* Teste 2 */
    extrair_iniciais(resultado, "Joao da Silva");
    if (strcmp(resultado, "JDS") == 0) passou++;
    else printf("Teste 2 FALHOU: esperado \"JDS\", obtido \"%s\"\n", resultado);

    /* Teste 3 */
    extrair_iniciais(resultado, "Ana");
    if (strcmp(resultado, "A") == 0) passou++;
    else printf("Teste 3 FALHOU: esperado \"A\", obtido \"%s\"\n", resultado);

    /* Teste 4 */
    extrair_iniciais(resultado, "Pedro Paulo Souza");
    if (strcmp(resultado, "PPS") == 0) passou++;
    else printf("Teste 4 FALHOU: esperado \"PPS\", obtido \"%s\"\n", resultado);

    /* Teste 5 */
    extrair_iniciais(resultado, "Carlos Alberto");
    if (strcmp(resultado, "CA") == 0) passou++;
    else printf("Teste 5 FALHOU: esperado \"CA\", obtido \"%s\"\n", resultado);

    /* Teste 6 */
    extrair_iniciais(resultado, "Luiz Inacio Lula");
    if (strcmp(resultado, "LIL") == 0) passou++;
    else printf("Teste 6 FALHOU: esperado \"LIL\", obtido \"%s\"\n", resultado);

    /* Teste 7 */
    extrair_iniciais(resultado, "Maria");
    if (strcmp(resultado, "M") == 0) passou++;
    else printf("Teste 7 FALHOU: esperado \"M\", obtido \"%s\"\n", resultado);

    /* Teste 8 */
    extrair_iniciais(resultado, "Jose da Costa");
    if (strcmp(resultado, "JDC") == 0) passou++;
    else printf("Teste 8 FALHOU: esperado \"JDC\", obtido \"%s\"\n", resultado);

    /* Teste 9 */
    extrair_iniciais(resultado, "Ana Beatriz Costa");
    if (strcmp(resultado, "ABC") == 0) passou++;
    else printf("Teste 9 FALHOU: esperado \"ABC\", obtido \"%s\"\n", resultado);

    /* Teste 10 */
    extrair_iniciais(resultado, "Paulo Roberto");
    if (strcmp(resultado, "PR") == 0) passou++;
    else printf("Teste 10 FALHOU: esperado \"PR\", obtido \"%s\"\n", resultado);

    printf("\nextrair_iniciais: %d/%d testes passaram\n", passou, total);

    return 0;
}
