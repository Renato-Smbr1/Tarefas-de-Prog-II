#include "Aluno.hpp"
#include <iostream>

Aluno::Aluno(const std::string& nome, int matricula, double nota)
    : nome(nome), matricula(matricula), nota(nota) {}

std::string Aluno::getNome() const { return nome; }
int Aluno::getMatricula() const { return matricula; }
double Aluno::getNota() const { return nota; }

void Aluno::exibir() const {
    std::cout << matricula << " - " << nome << " (nota " << nota << ")\n";
}