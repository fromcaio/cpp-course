#include<iostream>
using namespace std;

int main() {

    // se não quisermos utilizar o get para consumir caractere por caractere, podemos utilizar a função getline, que nos permite ler uma linha inteira de caracteres, incluindo os espaços, e armazenar em uma string, como no exemplo abaixo
    char strBuf[11];
    // Read up to 10 characters
    std::cin.getline(strBuf, 11);
    std::cout << strBuf << '\n';

    // Read up to 10 more characters
    std::cin.getline(strBuf, 11);
    std::cout << strBuf << '\n';

    return 0;

}