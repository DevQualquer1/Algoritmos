#include <iostream>
#include <vector>

int buscaMenor(std::vector<int>& array) {
    int menor = array[0];
    int menor_indice = 0;

    for (size_t i = 0; i < array.size(); i++) {
        if (array[i] < menor) {
            menor = array[i];
            menor_indice = i;
        }
    }

    return menor_indice;
}

std::vector<int> ordenacaoporSelecao(std::vector<int>& array) {
    std::vector<int> novoArray = {};

    while (!array.empty()) {
        int menor = buscaMenor(array);
        novoArray.push_back(array[menor]);
        array.erase(array.begin() + menor);
    }

    return novoArray;
}

int main() {
    std::vector<int> array{5, 3, 6, 2, 10};

    std::vector<int> resultado = ordenacaoporSelecao(array);

    for (int numero : resultado) {
        std::cout << numero << " ";
    }

    return 0;
}