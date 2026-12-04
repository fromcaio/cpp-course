#include <iostream>
#include <string>
#include <cctype> // Para std::isdigit

struct Item {
    std::string nome;
    int quantidade;
};

int main() {
    std::cout << "Digite itens e quantidades (ex: 3 Cafe 2 Bolo) e pressione Enter:\n> ";
    
    struct Item itens[100];
    int contador = 0;

    while (true) {
        // 1. PEEK: Olha o próximo caractere sem removê-lo do buffer
        int proximo = std::cin.peek();

        if (proximo == EOF) {
            std::cout << "Fim do arquivo detectado.\n";
            break;
        }
        if (proximo == '\n') {
            std::cout << "Fim da linha detectado.\n";
            for (int i = 0; i < contador; ++i) {
                std::cout << "Item: " << itens[i].nome << ", Quantidade: " << itens[i].quantidade << '\n';
            }
            break;
        }
        if (proximo == ' ') {
            std::cin.get(); // Consome o espaço em branco
            continue; // Pula para a próxima iteração
        }

        if (std::isdigit(proximo)) {
            int quantidade;
            std::cin >> quantidade; // Lê a quantidade
            itens[contador].quantidade = quantidade;
        }
        // CASO A: É uma palavra (ex: "Cafe")
        else {
            std::cin >> itens[contador].nome; // Lê o nome do item
            contador++;
        }
    }

    return 0;
}