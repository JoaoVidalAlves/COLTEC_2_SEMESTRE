#include "Preco.h"

using namespace std;

// Normaliza: 250 reais e 150 centavos viram 251 reais e 50 centavos
Preco::Preco(int reais, int centavos)
{
    int total = reais * 100 + centavos;
    this->reais = total / 100;
    this->centavos = total % 100;
}

int Preco::getReais() const { return reais; }

int Preco::getCentavos() const { return centavos; }

int Preco::totalCentavos() const { return reais * 100 + centavos; }

Preco Preco::operator+(const Preco& outro) const
{
    return Preco(0, totalCentavos() + outro.totalCentavos());
}

Preco Preco::operator*(int vezes) const
{
    return Preco(0, totalCentavos() * vezes);
}

bool Preco::operator<(const Preco& outro) const
{
    return totalCentavos() < outro.totalCentavos();
}

bool Preco::operator==(const Preco& outro) const
{
    return totalCentavos() == outro.totalCentavos();
}

ostream& operator<<(ostream& os, const Preco& p)
{
    os << "R$ " << p.getReais() << ",";
    if (p.getCentavos() < 10) os << "0";   // R$ 250,05 e nao 250,5
    os << p.getCentavos();
    return os;
}
