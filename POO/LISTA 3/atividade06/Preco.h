#ifndef PRECO_H
#define PRECO_H

#include <iostream>

class Preco
{
    private:
        int reais;
        int centavos;

    public:
        Preco(int reais = 0, int centavos = 0);

        int getReais() const;
        int getCentavos() const;
        int totalCentavos() const;

        Preco operator+(const Preco& outro) const;
        Preco operator*(int vezes) const;   // valor por hora x horas, preco x quantidade
        bool operator<(const Preco& outro) const;
        bool operator==(const Preco& outro) const;
};

std::ostream& operator<<(std::ostream& os, const Preco& p);

#endif
