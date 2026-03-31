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