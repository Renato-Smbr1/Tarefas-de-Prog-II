#pragma once

#include <string>
#include <vector>

namespace Jogo {

struct Pergunta {
    std::string enunciado;
    std::vector<std::string> opcoes;
    int correta;
};

class Quiz {
    std::vector<Pergunta> perguntas;
    int pontos = 0;

public:
    Quiz();
    void executar();
    int pontuacao() const noexcept;
    int total() const noexcept;
};

}