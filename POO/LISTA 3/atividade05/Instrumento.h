#ifndef INSTRUMENTO_H
#define INSTRUMENTO_H

#include <iostream>
#include <string>

class Instrumento
{
    protected:
        std::string nome;

    public:
        Instrumento(std::string nome) : nome(nome) {}
        virtual ~Instrumento() {}

        virtual int numeroDeNotas() const = 0;
        virtual std::string familia() const = 0;

        virtual void imprimir(std::ostream& os) const
        {
            os << nome << " | Familia: " << familia()
               << " | Notas: " << numeroDeNotas();
        }
};

// Funcao livre: delega para o metodo virtual imprimir()
inline std::ostream& operator<<(std::ostream& os, const Instrumento& i)
{
    i.imprimir(os);
    return os;
}

#endif
