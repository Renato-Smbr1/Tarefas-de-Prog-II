#include "Quiz.hpp"
#include "Excecoes.hpp"

#include <cstddef>
#include <iostream>
#include <stdexcept>

namespace {

int lerOpcao(int totalOpcoes) {
    std::string linha;
    if (!std::getline(std::cin, linha)) {
        throw std::runtime_error("Entrada encerrada");
    }

    std::size_t pos = 0;
    int valor = 0;
    try {
        valor = std::stoi(linha, &pos);
    } catch (const std::exception&) {
        throw Jogo::EntradaInvalidaException("Digite apenas números.");
    }

    if (pos != linha.size()) {
        throw Jogo::EntradaInvalidaException("Digite apenas números.");
    }
    if (valor < 1 || valor > totalOpcoes) {
        throw Jogo::EntradaInvalidaException(
            "Escolha um número entre 1 e " + std::to_string(totalOpcoes) + ".");
    }
    return valor;
}

}

namespace Jogo {

Quiz::Quiz() {
    perguntas = {
        {"Qual palavra-chave impede exceções em uma função?",
         {"throw", "noexcept", "final", "static"}, 2},
        {"Qual operador acessa um nome dentro de um namespace?",
         {"->", ".", "::", "&"}, 3},
        {"Em que ordem os objetos locais são destruídos no stack unwinding?",
         {"Mesma ordem da construção", "Ordem inversa da construção",
          "Ordem alfabética"}, 2},
        {"O que evita inclusões duplicadas de um cabeçalho?",
         {"#pragma once", "#define main", "using namespace std"}, 1}
    };
}

void Quiz::executar() {
    for (const auto& p : perguntas) {
        std::cout << "\n" << p.enunciado << "\n";
        for (std::size_t i = 0; i < p.opcoes.size(); ++i) {
            std::cout << i + 1 << ") " << p.opcoes[i] << "\n";
        }

        bool respondida = false;
        while (!respondida) {
            std::cout << "Sua resposta: ";
            try {
                int r = lerOpcao(static_cast<int>(p.opcoes.size()));
                respondida = true;
                if (r == p.correta) {
                    ++pontos;
                    std::cout << "Correto!\n";
                } else {
                    std::cout << "Errado. A resposta era a opcao "
                              << p.correta << ".\n";
                }
            } catch (const EntradaInvalidaException& e) {
                std::cout << "Entrada inválida: " << e.what() << "\n";
            }
        }
    }
}

int Quiz::pontuacao() const noexcept { return pontos; }
int Quiz::total() const noexcept { return static_cast<int>(perguntas.size()); }

}