#include<iostream>

// vamos ver algumas funções uteis
// ignore()
// ignote(int nCount)
// peek()
// unget()
// putback()


int main() {
    int idade;
    std::string nome;

    std::cout << "Digite sua idade: ";
    std::cin >> idade;

    // std::cin.ignore(); // ignora o caractere de nova linha que fica no buffer de entrada, apos a leitura da idade
    std::cin.ignore(1000, '\n'); // ignora 1000 caracteres ou até encontrar o caractere de nova linha, o que ocorrer primeiro

    std::cout << "Digite seu nome completo: ";
    std::getline(std::cin, nome); // lê a linha inteira, incluindo os espaços, e armazena na string nome

    std::cout << "Nome: " << nome << ", Idade: " << idade << std::endl;

}