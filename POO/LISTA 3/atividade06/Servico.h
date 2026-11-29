#ifndef SERVICO_H
#define SERVICO_H

#include <iostream>
#include <string>
#include "Preco.h"

class Servico
{
    protected:
        std::string descricao;

    public:
        Servico(std::string descricao) : descricao(descricao) {}
        virtual ~Servico() {}

        virtual Preco valor() const = 0;
        virtual std::string categoria() const = 0;

        virtual void imprimir(std::ostream& os) const
        {
            os << categoria() << ": " << descricao << " - " << valor();
        }
};

inline std::ostream& operator<<(std::ostream& os, const Servico& s)
{
    s.imprimir(os);
    return os;
}

#endif
