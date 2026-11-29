#ifndef PRECO_H
#define PRECO_H

#include <iostream>

class Preco
{
    private:
        int reais;
        int centavos;

    public:
        // Normaliza: 250 reais e 150 centavos viram 251 reais e 50 centavos
        Preco(int reais = 0, int centavos = 0)
        {
            int total = reais * 100 + centavos;
            this->reais = total / 100;
            this->centavos = total % 100;
        }

        int getReais() const { return reais; }
        int getCentavos() const { return centavos; }

        int totalCentavos() const { return reais * 100 + centavos; }

        Preco operator+(const Preco& outro) const
        {
            return Preco(0, totalCentavos() + outro.totalCentavos());
        }

        // Necessario para a mao de obra: valor por hora x horas
        Preco operator*(int vezes) const
        {
            return Preco(0, totalCentavos() * vezes);
        }

        bool operator<(const Preco& outro) const
        {
            return totalCentavos() < outro.totalCentavos();
        }

        bool operator==(const Preco& outro) const
        {
            return totalCentavos() == outro.totalCentavos();
        }
};

inline std::ostream& operator<<(std::ostream& os, const Preco& p)
{
    os << "R$ " << p.getReais() << ",";
    if (p.getCentavos() < 10) os << "0";   // R$ 250,05 e nao 250,5
    os << p.getCentavos();
    return os;
}

#endif
