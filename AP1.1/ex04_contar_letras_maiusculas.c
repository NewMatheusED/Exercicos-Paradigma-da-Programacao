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