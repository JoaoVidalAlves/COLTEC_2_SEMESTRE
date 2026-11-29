#include "Peca.h"

using namespace std;

Peca::Peca(string descricao, Preco precoTabela, int quantidade)
    : Servico(descricao), precoTabela(precoTabela), quantidade(quantidade) {}

Preco Peca::valor() const { return precoTabela * quantidade; }

string Peca::categoria() const { return "Peca"; }

void Peca::imprimir(ostream& os) const
{
    os << categoria() << ": " << descricao << " ("
       << quantidade << " x " << precoTabela << ") - " << valor();
}
