#ifndef PECA_H
#define PECA_H

#include "Servico.h"

class Peca : public Servico
{
    private:
        Preco precoTabela;
        int quantidade;

    public:
        Peca(std::string descricao, Preco precoTabela, int quantidade);

        Preco valor() const override;
        std::string categoria() const override;
        void imprimir(std::ostream& os) const override;
};

#endif
