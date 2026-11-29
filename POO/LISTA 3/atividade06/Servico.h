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
        Servico(std::string descricao);
        virtual ~Servico();

        virtual Preco valor() const = 0;
        virtual std::string categoria() const = 0;

        virtual void imprimir(std::ostream& os) const;
};

// Funcao livre: delega para o metodo virtual imprimir()
std::ostream& operator<<(std::ostream& os, const Servico& s);

#endif
