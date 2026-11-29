#include "Violao.h"

using namespace std;

Violao::Violao(string nome, int cordas, int casas)
    : Instrumento(nome), cordas(cordas), casas(casas) {}

int Violao::numeroDeNotas() const { return cordas * casas; }

string Violao::familia() const { return "Cordas"; }
