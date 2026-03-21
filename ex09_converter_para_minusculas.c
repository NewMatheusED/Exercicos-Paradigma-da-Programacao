/**
 * @brief Converte todos os caracteres da string para minúsculas
 * @param str String a ser modificada (deve ser modificável)
 */

void converter_para_minusculas(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + ('a' - 'A');
        }
    }
}