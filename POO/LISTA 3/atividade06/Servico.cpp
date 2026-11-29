#include "Servico.h"

using namespace std;

Servico::Servico(string descricao) : descricao(descricao) {}

Servico::~Servico() {}

void Servico::imprimir(ostream& os) const
{
    os << categoria() << ": " << descricao << " - " << valor();
}

ostream& operator<<(ostream& os, const Servico& s)
{
    s.imprimir(os);
    return os;
}
