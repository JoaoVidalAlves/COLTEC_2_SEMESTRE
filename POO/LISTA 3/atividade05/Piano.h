#ifndef PIANO_H
#define PIANO_H

#include "Instrumento.h"

class Piano : public Instrumento
{
    private:
        int teclas;

    public:
        Piano(std::string nome, int teclas)
            : Instrumento(nome), teclas(teclas) {}

        int numeroDeNotas() const override { return teclas; }
        std::string familia() const override { return "Teclas"; }
};

#endif
