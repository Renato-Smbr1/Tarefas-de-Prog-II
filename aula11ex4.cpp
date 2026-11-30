#include <iostream>
#include <stdexcept>

double dividir(double a, double b) {
    if (b == 0) {
        throw std::invalid_argument("Divisao por zero");
    }
    return a / b;
}

int main() {
    try {
        std::cout << dividir(10, 2) << "\n";
        std::cout << dividir(5, 0) << "\n";
    } catch (const std::invalid_argument& e) {
        std::cout << "Erro: " << e.what() << "\n";
    }
    std::cout << "Programa continua\n";
    return 0;
}