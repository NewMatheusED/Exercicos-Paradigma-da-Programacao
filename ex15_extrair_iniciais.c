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