#include <iostream>

using namespace std;

class Duracao
{
    private:
        int m_horas;
        int m_minutos;
    
    public:
        Duracao(int horas, int minutos)
            : m_horas(horas < 0 ? 0 : horas), m_minutos(minutos < 0 ? 0 : minutos)
        {
            if(minutos >= 60)
            {
                m_horas += minutos / 60;
                m_minutos = minutos % 60;
            }
        }

        Duracao operator+ (const Duracao& outra) const
        {
            int total = (m_horas + outra.m_horas) * 60 + (m_minutos + outra.m_minutos);
            return Duracao(0, total); // O construtor vai transforma em horas e minutos.
        }

        Duracao operator- (const Duracao& outra) const
        {
            int total = (m_horas * 60 + m_minutos) - (outra.m_horas * 60 + outra.m_minutos);
            return Duracao(0, total); // O construtor vai transforma em horas e minutos e se der negativo vira 0.
        }

        bool operator< (const Duracao& outra) const
        {
            return (m_horas * 60 + m_minutos) < (outra.m_horas * 60 + outra.m_minutos);
        }

        bool operator== (const Duracao& outra) const
        {
            return m_horas == outra.m_horas && m_minutos == outra.m_minutos;
        }
 
        int Horas() const { return m_horas; }
        
        int Minutos() const { return m_minutos; }
               
        void Exibir()
        {
            cout << m_horas << ":" << m_minutos << "h\n";
        }
    };

ostream& operator<<(ostream& os, const Duracao& d)
{
    os << d.Horas() << "h";
    if (d.Minutos() < 10) os << "0"; // para sair 2h05 e nao 2h5
    os << d.Minutos();
    return os; // devolve o os para permitir cout << a << b
}

int main ()
{
    Duracao d1(1, 120);   // vira 3h00
    Duracao d2(2, 30);
    Duracao d3(0, 70);    // vira 1h10

    cout << "d1 = " << d1 << "\n";
    cout << "d2 = " << d2 << "\n";
    cout << "d3 = " << d3 << "\n";

    cout << "d1 + d2 = " << (d1 + d2) << "\n";
    cout << "d1 - d2 = " << (d1 - d2) << "\n";

    // forma explicita: deve dar o mesmo resultado de d1 + d2
    cout << "d1.operator+(d2) = " << d1.operator+(d2) << "\n";

    if (d1 < d2)
        cout << "A maior e d2\n";
    else if (d2 < d1)
        cout << "A maior e d1\n";
    else
        cout << "d1 e d2 sao iguais\n";

    return 0;
}

// operator<< precisa ser funcao livre porque o objeto da esquerda em
// "cout << d" é o cout (um ostream), e nao uma Duracao. Um operador membro
// so pode ter a propria classe a esquerda, e nao podemos alterar a classe ostream