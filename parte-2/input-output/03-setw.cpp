#include <iostream>
#include <iomanip>

// dentro de iomanip existem varias variaveis e funções que nos permitem manipular a entrada e saída de dados, como por exemplo a função std::setw, que nos permite definir a largura do campo de entrada ou saída de dados, ela retorna um objeto do tipo std::setw, que é uma função manipuladora, e esse objeto é utilizado pelo operador de inserção ou extração para definir a largura do campo de entrada ou saída de dados
int main() {
    char c[10];
    std::cin >> std::setw(10) >> c;

    // podemos usar essa mesma função para definir a largura do campo de saída de dados, como no exemplo abaixo
    std::cout << std::setw(6) << "O que foi digitado: " << c << std::endl;

    return 0;
}