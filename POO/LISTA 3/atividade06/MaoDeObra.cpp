#include "MaoDeObra.h"

using namespace std;

MaoDeObra::MaoDeObra(string descricao, Preco valorHora, int horas)
    : Servico(descricao), valorHora(valorHora), horas(horas) {}

Preco MaoDeObra::valor() const { return valorHora * horas; }

string MaoDeObra::categoria() const { return "Mao de obra"; }

void MaoDeObra::imprimir(ostream& os) const
{
    os << categoria() << ": " << descricao << " ("
       << horas << "h x " << valorHora << ") - " << valor();
}
