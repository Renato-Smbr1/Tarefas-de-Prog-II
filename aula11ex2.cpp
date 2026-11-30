#include <iostream>

namespace {
    int dobro(int x) { return x * 2; }
}

int main() {
    std::cout << dobro(21) << "\n";
    return 0;
}

/*
O compilador dá ao namespace anônimo um nome único e interno 
àquela unidade de tradução, e faz um using namespace implícito dele. 
Na prática, os símbolos têm ligação interna: nenhum outro .cpp consegue 
referenciá-los, mesmo declarando extern. 
Isso evita colisões no linker entre funções auxiliares de mesmo nome 
em arquivos diferentes. 
É a alternativa moderna a static em funções e variáveis globais.

*/