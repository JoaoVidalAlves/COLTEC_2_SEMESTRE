#ifndef INSTRUMENTO_H
#define INSTRUMENTO_H

#include <iostream>
#include <string>

class Instrumento
{
    protected:
        std::string nome;

    public:
        Instrumento(std::string nome);
        virtual ~Instrumento();

        virtual int numeroDeNotas() const = 0;
        virtual std::string familia() const = 0;

        virtual void imprimir(std::ostream& os) const;
};

// Funcao livre: delega para o metodo virtual imprimir()
std::ostream& operator<<(std::ostream& os, const Instrumento& i);

#endif
