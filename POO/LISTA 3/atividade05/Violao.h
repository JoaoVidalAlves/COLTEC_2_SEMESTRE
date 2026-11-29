#ifndef VIOLAO_H
#define VIOLAO_H

#include "Instrumento.h"

class Violao : public Instrumento
{
    private:
        int cordas;
        int casas;

    public:
        Violao(std::string nome, int cordas, int casas)
            : Instrumento(nome), cordas(cordas), casas(casas) {}

        int numeroDeNotas() const override { return cordas * casas; }
        std::string familia() const override { return "Cordas"; }
};

#endif
