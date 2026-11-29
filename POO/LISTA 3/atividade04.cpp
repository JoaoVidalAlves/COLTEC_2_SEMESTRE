#include <iostream>

using namespace std;

class Playlist
{
    private:
        string m_nome;
        int* m_duracao;
        int m_qtdFaixas;

    public:
        Playlist(string nome, int qtdFaixas)
            : m_nome(nome), m_qtdFaixas(qtdFaixas) 
        {
            m_duracao = new int[m_qtdFaixas];

            for (int i = 0; i < m_qtdFaixas; i++)
                m_duracao[i] = 0;
        }

        ~Playlist()
        {
            delete[] m_duracao;
            cout << "Liberadas " << m_qtdFaixas << " faixas\n";
        }

        void DefinirFaixa(int indice, int segundos)
        {
            if (indice >= 0 && indice < m_qtdFaixas && segundos > 0)
                m_duracao[indice] = segundos;
            else
                cout << "Indice ou valor invalido\n";
        }

        int DuracaoTotal() const
        {
            int somaTotal = 0;
            for (int i = 0; i < m_qtdFaixas; i++)
                somaTotal += m_duracao[i];
            return somaTotal;
        }

        void Exibir() const
        {
            cout << "Nome da Playlist: " << m_nome << "\n";
            
            for(int i = 0; i < m_qtdFaixas; i++) 
                cout << "Faixa " << i + 1 << "\n" << "Duracao: " << m_duracao[i] << "s\n";
            
            int total = DuracaoTotal();
            cout << "Duracao total: " << total / 60 << "min " << total % 60 << "s\n";
        }
        
};

int main ()
{
     int qtd;
    cout << "Quantas faixas? ";
    cin >> qtd;

    Playlist p("Minha Playlist", qtd);

    for (int i = 0; i < qtd; i++)
    {
        int seg;
        cout << "Duracao da faixa " << i + 1 << " (segundos): ";
        cin >> seg;
        p.DefinirFaixa(i, seg);
    }

    p.Exibir();

    return 0;
}