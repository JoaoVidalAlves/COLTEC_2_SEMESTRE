#include "Instrumento.h"

using namespace std;

Instrumento::Instrumento(string nome) : nome(nome) {}

Instrumento::~Instrumento() {}

void Instrumento::imprimir(ostream& os) const
{
    os << nome << " | Familia: " << familia()
       << " | Notas: " << numeroDeNotas();
}

ostream& operator<<(ostream& os, const Instrumento& i)
{
    i.imprimir(os);
    return os;
}
