#include<iostream>
#include <iomanip>

// nós podemos também ou inves de utilizar o objeto std::cin, utilizar o método get desse objeto, que nos permite ler um caractere do buffer de entrada, e armazenar esse caractere em uma variavel do tipo char, como no exemplo abaixo

int main() {
    char c;

    while (std::cin.get(c))
    {
        std::cout << "O que foi digitado: " << c << '\n';
    }

    return 0;
}
