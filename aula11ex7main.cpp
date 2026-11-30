#include "Quiz.hpp"

#include <exception>
#include <iostream>

int main() {
    std::cout << "I want to play a game...\n";
    try {
        Jogo::Quiz quiz;
        quiz.executar();
        std::cout << "\nPontuação final: " << quiz.pontuacao()
                  << "/" << quiz.total() << "\n";
    } catch (const std::exception& e) {
        std::cout << "\nJogo interrompido: " << e.what() << "\n";
        return 1;
    }
    return 0;
}