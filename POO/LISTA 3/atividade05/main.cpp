// Compilacao:
//   g++ -Wall -Wextra -std=c++11 -o instrumentos main.cpp Instrumento.cpp Violao.cpp Piano.cpp Flauta.cpp
// Execucao:
//   ./instrumentos

#include <iostream>
#include "Instrumento.h"
#include "Violao.h"
#include "Piano.h"
#include "Flauta.h"

using namespace std;

int main()
{
    const int N = 3;
    Instrumento* instrumentos[N];

    instrumentos[0] = new Violao("Violao Classico", 6, 19);
    instrumentos[1] = new Piano("Piano de Cauda", 88);
    instrumentos[2] = new Flauta("Flauta Doce", 8);

    for (int i = 0; i < N; i++)
        cout << *instrumentos[i] << "\n";

    for (int i = 0; i < N; i++)
        delete instrumentos[i];

    return 0;
}
