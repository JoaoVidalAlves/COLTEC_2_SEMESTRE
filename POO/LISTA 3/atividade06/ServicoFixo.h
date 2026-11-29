#ifndef SERVICOFIXO_H
#define SERVICOFIXO_H

#include "Servico.h"

class ServicoFixo : public Servico
{
    private:
        Preco valorFixo;

    public:
        ServicoFixo(std::string descricao, Preco valorFixo);

        Preco valor() const override;
        std::string categoria() const override;
        // usa o imprimir() padrao da base
};

#endif
