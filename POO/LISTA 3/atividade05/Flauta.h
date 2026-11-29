#ifndef FLAUTA_H
#define FLAUTA_H

#include "Instrumento.h"

class Flauta : public Instrumento
{
    private:
        int furos;

    public:
        Flauta(std::string nome, int furos);

        int numeroDeNotas() const override;
        std::string familia() const override;
};

#endif
