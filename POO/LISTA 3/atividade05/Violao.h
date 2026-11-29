#ifndef VIOLAO_H
#define VIOLAO_H

#include "Instrumento.h"

class Violao : public Instrumento
{
    private:
        int cordas;
        int casas;

    public:
        Violao(std::string nome, int cordas, int casas);

        int numeroDeNotas() const override;
        std::string familia() const override;
};

#endif
