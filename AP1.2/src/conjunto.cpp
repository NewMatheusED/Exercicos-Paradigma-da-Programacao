#include "../include/conjunto.hpp"

// -------------------------------------------------------
// TODO 2.1 — crescer
// -------------------------------------------------------
void Conjunto::crescer() {
    // 1. cap *= 2
    cap *= 2;
    // 2. int* novo = new int[cap]
    int* novo = new int[cap];
    // 3. Copiar cada elemento
    for (int i = 0; i < tam; i++) {
        novo[i] = elementos[i];
    }
    // 4. delete[] elementos
    delete[] elementos;
    // 5. elementos = novo
    elementos = novo;
}

// -------------------------------------------------------
// Construtor padrão
// -------------------------------------------------------
Conjunto::Conjunto(int capInicial)
    : tam(0), cap(capInicial), elementos(new int[capInicial]) {}

// -------------------------------------------------------
// Construtor a partir de array de inteiros + tamanho
// -------------------------------------------------------
Conjunto::Conjunto(const int* arr, int n)
    : tam(0), cap(n < 16 ? 16 : n * 2), elementos(new int[cap]) {
    for (int i = 0; i < n; i++) {
        adicionar(arr[i]);
    }
}

// -------------------------------------------------------
// Construtor a partir de string (const char*)
// Números separados por espaço, ex: "1 2 3 4"
// Suporta números negativos
// -------------------------------------------------------
Conjunto::Conjunto(const char* str)
    : tam(0), cap(16), elementos(new int[16]) {
    if (str == nullptr) return;

    int i = 0;
    while (str[i] != '\0') {
        // Pular espaços
        while (str[i] == ' ' || str[i] == '\t')
            i++;

        if (str[i] == '\0') break;

        // Ler sinal
        int sinal = 1;
        if (str[i] == '-') {
            sinal = -1;
            i++;
        } else if (str[i] == '+') {
            i++;
        }

        // Ler dígitos
        if (str[i] >= '0' && str[i] <= '9') {
            int num = 0;
            while (str[i] >= '0' && str[i] <= '9') {
                num = num * 10 + (str[i] - '0');
                i++;
            }
            adicionar(sinal * num);
        } else {
            // Caractere inesperado, avançar
            i++;
        }
    }
}

// -------------------------------------------------------
// TODO 2.2 — Destrutor
// -------------------------------------------------------
Conjunto::~Conjunto() {
    delete[] elementos;
}

// -------------------------------------------------------
// TODO 2.3 — Construtor de cópia
// -------------------------------------------------------
Conjunto::Conjunto(const Conjunto& outro)
    : tam(outro.tam), cap(outro.cap),
      elementos(new int[outro.cap]) {
    // Copiar cada elemento de outro.elementos para elementos
    for (int i = 0; i < tam; i++) {
        elementos[i] = outro.elementos[i];
    }
}

// -------------------------------------------------------
// Sobrecarga 1 — Atribuição
// -------------------------------------------------------
Conjunto& Conjunto::operator=(const Conjunto& outro) {
    // TODO 2.4:
    // Guard: if (this == &outro) return *this
    if (this == &outro) return *this;
    // delete[] elementos
    delete[] elementos;
    // Copiar tam, cap; alocar new int[cap]; copiar elementos
    tam = outro.tam;
    cap = outro.cap;
    elementos = new int[cap];
    for (int i = 0; i < tam; i++) {
        elementos[i] = outro.elementos[i];
    }
    // return *this
    return *this;
}

// -------------------------------------------------------
// TODO 2.5 — pertence
// -------------------------------------------------------
bool Conjunto::pertence(int x) const {
    // Percorrer elementos[0..tam-1]
    // Retornar true se algum for igual a x
    for (int i = 0; i < tam; i++) {
        if (elementos[i] == x) return true;
    }
    return false;
}

// -------------------------------------------------------
// TODO 2.6 — adicionar
// -------------------------------------------------------
void Conjunto::adicionar(int x) {
    // if (pertence(x)) return
    if (pertence(x)) return;
    // if (tam == cap) crescer()
    if (tam == cap) crescer();
    // elementos[tam++] = x
    elementos[tam++] = x;
}

// -------------------------------------------------------
// TODO 2.7 — remover
// -------------------------------------------------------
void Conjunto::remover(int x) {
    // Encontrar índice i onde elementos[i] == x
    for (int i = 0; i < tam; i++) {
        if (elementos[i] == x) {
            // elementos[i] = elementos[tam-1]; tam--
            elementos[i] = elementos[tam - 1];
            tam--;
            return;
        }
    }
    // Se não encontrar, retornar sem fazer nada
}

// -------------------------------------------------------
// TODO 2.8 — tamanho
// -------------------------------------------------------
int Conjunto::tamanho() const {
    // return tam
    return tam;
}

// -------------------------------------------------------
// Sobrecarga 2 — Cardinalidade  ~A
// -------------------------------------------------------
int Conjunto::operator~() const {
    // TODO 2.9: return tam
    return tam;
}

// -------------------------------------------------------
// Sobrecarga 3 — Pertinência  A << x
// -------------------------------------------------------
bool Conjunto::operator<<(int x) const {
    // TODO 2.10: return pertence(x)
    return pertence(x);
}

// -------------------------------------------------------
// Sobrecarga 4 — Inserção  A += x
// -------------------------------------------------------
Conjunto& Conjunto::operator+=(int x) {
    // TODO 2.11: adicionar(x); return *this
    adicionar(x);
    return *this;
}

// -------------------------------------------------------
// Sobrecarga 5 — Igualdade  A == B
// -------------------------------------------------------
bool Conjunto::operator==(const Conjunto& outro) const {
    // TODO 2.12:
    // Se tam != outro.tam: return false
    if (tam != outro.tam) return false;
    // Para cada elemento de *this:
    //   Se !outro.pertence(elem): return false
    for (int i = 0; i < tam; i++) {
        if (!outro.pertence(elementos[i])) return false;
    }
    // return true
    return true;
}

bool Conjunto::operator!=(const Conjunto& outro) const {
    return !(*this == outro);
}

// -------------------------------------------------------
// Sobrecarga 6 — Subconjunto  A <= B
// -------------------------------------------------------
bool Conjunto::operator<=(const Conjunto& outro) const {
    // TODO 2.13:
    // Para cada elemento de *this:
    //   Se !outro.pertence(elem): return false
    for (int i = 0; i < tam; i++) {
        if (!outro.pertence(elementos[i])) return false;
    }
    // return true
    return true;
}

// -------------------------------------------------------
// Sobrecarga 7 — União  A | B
// -------------------------------------------------------
Conjunto Conjunto::operator|(const Conjunto& outro) const {
    // TODO 2.14:
    // Conjunto resultado
    Conjunto resultado;
    // Adicionar todos os elementos de *this
    for (int i = 0; i < tam; i++) {
        resultado.adicionar(elementos[i]);
    }
    // Para cada elemento de outro: se não pertence, adicionar
    for (int i = 0; i < outro.tam; i++) {
        resultado.adicionar(outro.elementos[i]);
    }
    // return resultado
    return resultado;
}

// -------------------------------------------------------
// Sobrecarga 8 — Interseção  A & B
// -------------------------------------------------------
Conjunto Conjunto::operator&(const Conjunto& outro) const {
    // TODO 2.15:
    // Conjunto resultado
    Conjunto resultado;
    // Para cada elemento de *this:
    //   Se outro.pertence(elem): resultado.adicionar(elem)
    for (int i = 0; i < tam; i++) {
        if (outro.pertence(elementos[i])) {
            resultado.adicionar(elementos[i]);
        }
    }
    // return resultado
    return resultado;
}

// -------------------------------------------------------
// Sobrecarga 9 — Diferença  A - B
// -------------------------------------------------------
Conjunto Conjunto::operator-(const Conjunto& outro) const {
    // TODO 2.16:
    // Conjunto resultado
    Conjunto resultado;
    // Para cada elemento de *this:
    //   Se !outro.pertence(elem): resultado.adicionar(elem)
    for (int i = 0; i < tam; i++) {
        if (!outro.pertence(elementos[i])) {
            resultado.adicionar(elementos[i]);
        }
    }
    // return resultado
    return resultado;
}

// -------------------------------------------------------
// Impressão
// -------------------------------------------------------
std::ostream& Conjunto::imprimir(std::ostream& os) const {
    // TODO 2.17:
    // Formato: { 1, 3, 5, 7 }
    // Se vazio: { }
    // Não colocar vírgula após o último elemento
    os << "{ ";
    for (int i = 0; i < tam; i++) {
        os << elementos[i];
        if (i < tam - 1) {
            os << ", ";
        }
    }
    os << " }";
    return os;
}

// Função livre — operador de saída
std::ostream& operator<<(std::ostream& os, const Conjunto& c) {
    return c.imprimir(os);
}