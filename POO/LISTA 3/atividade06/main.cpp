// Compilacao:
//   g++ -Wall -Wextra -std=c++11 -o oficina main.cpp Preco.cpp Servico.cpp MaoDeObra.cpp Peca.cpp ServicoFixo.cpp OrdemServico.cpp
// Execucao:
//   ./oficina

#include <iostream>
#include "Preco.h"
#include "MaoDeObra.h"
#include "Peca.h"
#include "ServicoFixo.h"
#include "OrdemServico.h"

using namespace std;

int main()
{
    int qtd;
    cout << "Quantos servicos a ordem tera? ";
    cin >> qtd;

    OrdemServico ordem("ABC-1234", qtd);

    // tres servicos de tipos variados
    Servico* candidatos[3] = {
        new MaoDeObra("Troca de oleo", Preco(80, 0), 2),
        new Peca("Filtro de oleo", Preco(35, 50), 1),
        new ServicoFixo("Alinhamento e balanceamento", Preco(120, 0))
    };

    for (int i = 0; i < 3; i++)
    {
        if (!ordem.adicionar(candidatos[i]))
        {
            cout << "Ordem cheia, servico " << i + 1 << " descartado.\n";
            delete candidatos[i];   // nao entrou na ordem, entao liberamos aqui
        }
    }

    cout << "\n";
    ordem.exibir();

    return 0;
}
