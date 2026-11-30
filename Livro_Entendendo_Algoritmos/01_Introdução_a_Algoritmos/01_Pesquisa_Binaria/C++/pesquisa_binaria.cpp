#include <iostream>
#include <vector>

int pesquisa_binaria(std::vector<int>&lista, int item){
    int baixo = 0;
    int alto = lista.size() - 1;

    while (baixo <= alto){
        int meio = (baixo + alto) / 2;
        int chute = lista[meio];

        if(chute == item){
            return meio;
        }
        if(chute > item){
            alto = meio - 1;
        }else{
            baixo = meio + 1;
        }
    }
    
    return -1;
}

int main(){

    std::vector<int> lista = {1, 2, 3, 4, 5, 6, 7};

    std::cout << pesquisa_binaria(lista, 7);

    return 0;
}