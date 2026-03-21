/**
 * @brief Converte todos os caracteres da string para maiúsculas
 * @param str String a ser modificada (deve ser modificável)
 */

void converter_para_maiusculas(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A';
        }
    }
}