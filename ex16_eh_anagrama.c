/**
 * @brief Verifica se duas strings são anagramas uma da outra
 * @note Ignora maiúsculas/minúsculas e considera apenas letras
 * @param a Primeira string
 * @param b Segunda string
 * @return 1 se forem anagramas, 0 caso contrário
 */
int eh_anagrama(const char *a, const char *b) {
    int freq[256] = {0};

    for (int i = 0; a[i] != '\0'; i++) {
        if (a[i] >= 'A' && a[i] <= 'Z')
            freq[a[i] - 'A']++;
        else if (a[i] >= 'a' && a[i] <= 'z')
            freq[a[i] - 'a']++;
    }

    for (int i = 0; b[i] != '\0'; i++) {
        if (b[i] >= 'A' && b[i] <= 'Z')
            freq[b[i] - 'A']--;
        else if (b[i] >= 'a' && b[i] <= 'z')
            freq[b[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0)
            return 0;
    }

    return 1;
}