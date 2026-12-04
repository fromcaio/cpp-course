#include<iostream>
#include <iomanip>

// nós podemos também ou inves de utilizar o objeto std::cin, utilizar o método get desse objeto, que nos permite ler um caractere do buffer de entrada, e armazenar esse caractere em uma variavel do tipo char, como no exemplo abaixo

int main() {
    char c;

    // se utilizarmo a operação com a variavel cin para receber uma frase como "Hello my name is Alex", o que vai acontecer é que a função cin vai ler cada palavra separada por espaço e armazenar na variavel c, e quando o buffer de entrada estiver vazio, a função cin vai solicitar a entrada do usuário
    // "Hello my name is Alex" seria impresso como:
    // HellomynameisAlex
    // finalizando quando deixa de encontrar caracteres no buffer de entrada (EOF)
    while (std::cin >> c)
    {
        std::cout << "O que foi digitado: " << c << '\n';
    }

    // agora se utilizamos a função get, podemos incluir os caracteres de espaço
    // a função get também pode ser utilizada enviando um ponteiro para uma string, e o tamanho máximo de caracteres a serem lidos, como no exemplo abaixo
    // mas é importante ter em mente que a função get ignora o caractere de nova linha, não armazenando ele na string, por esse motivo o codigo abaixo pode inclusive não printar nada
    // já que quando o buffer esta vazio, a função get não consegue ler nada, e não solicita a entrada do usuário como a operação com a classe std::cin, que solicita a entrada do usuário quando o buffer esta vazio
    char str[100];
    std::cin.get(str, 100);
    std::cout << "O que foi digitado: " << str << '\n';
    std::cin.get(str, 100);
    std::cout << "O que foi digitado: " << str << std::endl;


    return 0;
}
