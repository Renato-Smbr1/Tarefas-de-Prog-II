#include <exception>
#include <iostream>
#include <string>
#include <utility>

class ErroPersonalizado : public std::exception {
    std::string msg;
public:
    explicit ErroPersonalizado(std::string m) : msg(std::move(m)) {}
    const char* what() const noexcept override { return msg.c_str(); }
};

class Recurso {
    std::string nome;
public:
    explicit Recurso(std::string n) : nome(std::move(n)) {
        std::cout << "Construindo " << nome << "\n";
    }
    ~Recurso() {
        std::cout << "Destruindo " << nome << "\n";
    }
};

void nivel3() {
    Recurso r("C");
    throw ErroPersonalizado("Falha no nivel 3");
}

void nivel2() {
    Recurso r("B");
    nivel3();
}

void nivel1() {
    Recurso r("A");
    nivel2();
}

int somar(int a, int b) noexcept {
    return a + b;
}

int main() {
    try {
        nivel1();
    } catch (const ErroPersonalizado& e) {
        std::cout << "Capturado: " << e.what() << "\n";
    }
    std::cout << "Soma: " << somar(2, 3) << "\n";
    return 0;
}

