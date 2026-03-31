/**
 * @brief Substitui todas as ocorrências de um caractere por outro
 * @param str String a ser modificada
 * @param antigo Caractere a ser substituído
 * @param novo Novo caractere
 */
void substituir_caractere(char *str, char antigo, char novo) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == antigo) {
            str[i] = novo;
        }
    }
}