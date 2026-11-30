#include <iostream>
namespace Cadastro {
    void executar() { std::cout << "Executando Cadastro\n"; }
}

namespace Relatorios {
    void executar() { std::cout << "Executando Relatorios\n"; }
}

int main() {
    Cadastro::executar();
    Relatorios::executar();

    {
        using Cadastro::executar;
        executar();
    }

    {
        using namespace Relatorios;
        executar();
    }
    return 0;
}

/*
Cadastro::executar() é a chamada qualificada. 
O operador :: diz exatamente de qual namespace vem a função, 
então não há ambiguidade.

using Cadastro::executar; é uma using-declaration: 
traz somente aquele nome para o escopo atual.

using namespace Relatorios; é uma using-directive: 
torna todos os nomes do namespace visíveis. 
É mais conveniente, mas aumenta o risco de conflito de nomes. 
Por isso evita-se em arquivos de cabeçalho e no escopo global.

Se as duas diretivas estivessem ativas no mesmo escopo, 
executar() sem qualificação seria ambígua e daria erro de compilação.


*/