#ifndef MAODEOBRA_H
#define MAODEOBRA_H

#include "Servico.h"

class MaoDeObra : public Servico
{
    private:
        Preco valorHora;
        int horas;

    public:
        MaoDeObra(std::string descricao, Preco valorHora, int horas);

        Preco valor() const override;
        std::string categoria() const override;
        void imprimir(std::ostream& os) const override;
};

#endif
