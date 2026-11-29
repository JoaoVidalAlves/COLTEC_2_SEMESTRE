#include <iostream>
#include "OrdemServico.h"

using namespace std;

OrdemServico::OrdemServico(string placa, int maximo)
    : placa(placa), maximo(maximo), quantidade(0)
{
    servicos = new Servico*[maximo];
}

OrdemServico::~OrdemServico()
{
    for (int i = 0; i < quantidade; i++)
        delete servicos[i];      // 1o: cada servico
    delete[] servicos;           // 2o: o vetor
}

bool OrdemServico::adicionar(Servico* s)
{
    if (quantidade >= maximo)
        return false;            // ordem cheia
    servicos[quantidade++] = s;
    return true;
}

Preco OrdemServico::total() const
{
    Preco soma;                  // comeca em R$ 0,00
    for (int i = 0; i < quantidade; i++)
        soma = soma + servicos[i]->valor();
    return soma;
}

void OrdemServico::exibir() const
{
    cout << "Ordem de Servico - Placa: " << placa << "\n";
    for (int i = 0; i < quantidade; i++)
        cout << " " << i + 1 << ". " << *servicos[i] << "\n";
    cout << "TOTAL: " << total() << "\n";
}
