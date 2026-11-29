#ifndef ORDEMSERVICO_H
#define ORDEMSERVICO_H

#include <string>
#include "Servico.h"
#include "Preco.h"

class OrdemServico
{
    private:
        std::string placa;
        Servico** servicos;   // vetor de ponteiros Servico*
        int maximo;
        int quantidade;

    public:
        OrdemServico(std::string placa, int maximo);

        // Impede copias: duas ordens apontando para os mesmos servicos
        // fariam o delete rodar duas vezes
        OrdemServico(const OrdemServico&) = delete;
        OrdemServico& operator=(const OrdemServico&) = delete;

        ~OrdemServico();

        bool adicionar(Servico* s);
        Preco total() const;
        void exibir() const;
};

#endif
