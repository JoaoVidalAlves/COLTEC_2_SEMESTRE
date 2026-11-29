#include "Piano.h"

using namespace std;

Piano::Piano(string nome, int teclas)
    : Instrumento(nome), teclas(teclas) {}

int Piano::numeroDeNotas() const { return teclas; }

string Piano::familia() const { return "Teclas"; }
