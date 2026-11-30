#pragma once
#include <string>

class Aluno {
private:
    std::string nome;
    int matricula;
    double nota;

public:
    Aluno(const std::string& nome, int matricula, double nota);

    std::string getNome() const;
    int getMatricula() const;
    double getNota() const;

    void exibir() const;
};