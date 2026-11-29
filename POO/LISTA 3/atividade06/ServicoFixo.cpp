#include "ServicoFixo.h"

using namespace std;

ServicoFixo::ServicoFixo(string descricao, Preco valorFixo)
    : Servico(descricao), valorFixo(valorFixo) {}

Preco ServicoFixo::valor() const { return valorFixo; }

string ServicoFixo::categoria() const { return "Servico fixo"; }
