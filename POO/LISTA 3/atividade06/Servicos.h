#ifndef SERVICOS_H
#define SERVICOS_H

#include "Servico.h"

class MaoDeObra : public Servico
{
    private:
        Preco valorHora;
        int horas;

    public:
        MaoDeObra(std::string descricao, Preco valorHora, int horas)
            : Servico(descricao), valorHora(valorHora), horas(horas) {}

        Preco valor() const override { return valorHora * horas; }
        std::string categoria() const override { return "Mao de obra"; }

        void imprimir(std::ostream& os) const override
        {
            os << categoria() << ": " << descricao << " ("
               << horas << "h x " << valorHora << ") - " << valor();
        }
};

class Peca : public Servico
{
    private:
        Preco precoTabela;
        int quantidade;

    public:
        Peca(std::string descricao, Preco precoTabela, int quantidade)
            : Servico(descricao), precoTabela(precoTabela), quantidade(quantidade) {}

        Preco valor() const override { return precoTabela * quantidade; }
        std::string categoria() const override { return "Peca"; }

        void imprimir(std::ostream& os) const override
        {
            os << categoria() << ": " << descricao << " ("
               << quantidade << " x " << precoTabela << ") - " << valor();
        }
};

class ServicoFixo : public Servico
{
    private:
        Preco valorFixo;

    public:
        ServicoFixo(std::string descricao, Preco valorFixo)
            : Servico(descricao), valorFixo(valorFixo) {}

        Preco valor() const override { return valorFixo; }
        std::string categoria() const override { return "Servico fixo"; }
};

#endif
