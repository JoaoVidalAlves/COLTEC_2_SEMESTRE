#ifndef PIANO_H
#define PIANO_H

#include "Instrumento.h"

class Piano : public Instrumento
{
    private:
        int teclas;

    public:
        Piano(std::string nome, int teclas);

        int numeroDeNotas() const override;
        std::string familia() const override;
};

#endif
