#include "Flauta.h"

using namespace std;

Flauta::Flauta(string nome, int furos)
    : Instrumento(nome), furos(furos) {}

int Flauta::numeroDeNotas() const { return furos * 2; }

string Flauta::familia() const { return "Sopro"; }
