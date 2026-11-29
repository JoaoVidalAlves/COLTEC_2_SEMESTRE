#ifndef ORDEMSERVICO_H
#define ORDEMSERVICO_H

#include <iostream>
#include <string>
#include "Servico.h"

class OrdemServico
{
    private:
        std::string placa;
        Servico** servicos;   // vetor de ponteiros Servico*
        int maximo;
        int quantidade;

    public:
        OrdemServico(std::string placa, int maximo)
            : placa(placa), maximo(maximo), quantidade(0)
        {
            servicos = new Servico*[maximo];
        }

        // Impede copias: duas ordens apontando para os mesmos servicos
        // fariam o delete rodar duas vezes
        OrdemServico(const OrdemServico&) = delete;
        OrdemServico& operator=(const OrdemServico&) = delete;

        ~OrdemServico()
        {
            for (int i = 0; i < quantidade; i++)
                delete servicos[i];      // 1o: cada servico
            delete[] servicos;           // 2o: o vetor
        }

        bool adicionar(Servico* s)
        {
            if (quantidade >= maximo)
                return false;            // ordem cheia
            servicos[quantidade++] = s;
            return true;
        }

        Preco total() const
        {
            Preco soma;                  // comeca em R$ 0,00
            for (int i = 0; i < quantidade; i++)
                soma = soma + servicos[i]->valor();
            return soma;
        }

        void exibir() const
        {
            std::cout << "Ordem de Servico - Placa: " << placa << "\n";
            for (int i = 0; i < quantidade; i++)
                std::cout << " " << i + 1 << ". " << *servicos[i] << "\n";
            std::cout << "TOTAL: " << total() << "\n";
        }
};

#endif
