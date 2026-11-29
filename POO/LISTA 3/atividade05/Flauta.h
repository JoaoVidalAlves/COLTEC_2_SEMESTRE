#ifndef FLAUTA_H
#define FLAUTA_H

#include "Instrumento.h"

class Flauta : public Instrumento
{
    private:
        int furos;

    public:
        Flauta(std::string nome, int furos)
            : Instrumento(nome), furos(furos) {}

        int numeroDeNotas() const override { return furos * 2; }
        std::string familia() const override { return "Sopro"; }
};

#endif
