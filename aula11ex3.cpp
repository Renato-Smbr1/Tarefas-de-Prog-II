#include <iostream>
#include <string>

class Produto {
private:
    std::string nome;
    double preco;
    int quantidade;

public:
    Produto(const std::string& n, double p, int q)
        : nome(n), preco(p), quantidade(q) {}

    friend void exibirProduto(const Produto& p);
};

void exibirProduto(const Produto& p) {
    std::cout << "Produto: " << p.nome
              << " | Preco: R$ " << p.preco
              << " | Qtd: " << p.quantidade << "\n";
}

int main() {
    Produto p("Teclado", 149.90, 10);
    exibirProduto(p);
    return 0;
}