#include <iostream>

using namespace std;

class Embalagem
{
    protected:
        string m_codigo;

    public:
        Embalagem(string codigo)
            : m_codigo(codigo) {}

        virtual float Volume() const = 0;
        virtual string Tipo() const = 0;

        float CustoEnvio() const
        {
            return Volume() / 1000.0f * 3.0f;
        }

        void Exibir() const
        {
            cout << "Codigo: " << m_codigo << "\n"
                 << "Tipo: " << Tipo() << "\n"
                 << "Volume: " << Volume() << "\n" 
                 << "Custo do Envio: " << CustoEnvio() << "\n";
        }

        virtual ~Embalagem() {}
};

class Caixa : public Embalagem
{
    private:
        float m_largura;
        float m_altura;
        float m_profundidade;
    
    public:
        Caixa(string codigo, float largura, float altura, float profundidade)
            : Embalagem(codigo), m_largura(largura), m_altura(altura), m_profundidade(profundidade) {}

        float Volume() const override
        {
            return m_altura * m_largura * m_profundidade;
        }

        string Tipo() const override
        {
            return "Caixa";
        }
};

class Envelope : public Embalagem
{
    private:
        float m_largura;
        float m_altura;
        static constexpr float m_espessura = 1.0f;
    
    public:
        Envelope(string codigo, float largura, float altura)
            : Embalagem(codigo), m_largura(largura), m_altura(altura) {}

        float Volume() const override
        {
            return m_altura * m_largura * m_espessura;
        }

        string Tipo() const override
        {
            return "Envelope";
        }
};

class Tubo : public Embalagem
{
    private:
        float m_raio;
        float m_comprimento;
        static constexpr double m_pi = 3.141592653589793;
    
    public:
        Tubo(string codigo, float raio, float comprimento)
            : Embalagem(codigo), m_raio(raio), m_comprimento(comprimento) {}

        float Volume() const override
        {
            return m_pi * (m_raio * m_raio) * m_comprimento;
        }

        string Tipo() const override
        {
            return "Tubo";
        }
};

int main ()
{
    Embalagem* embalagens[4];

    embalagens[0] = new Caixa   ("C01", 53, 3, 2);
    embalagens[1] = new Envelope("E01",10,15);
    embalagens[2] = new Tubo    ("T01",5,10);
    embalagens[3] = new Caixa   ("C02",10,10,10);

    float totalEnvio = 0;
    Embalagem* maior = embalagens[0];

    for (int i = 0; i < 4; i++)
    {
        embalagens[i]->Exibir();
        totalEnvio += embalagens[i]->CustoEnvio();
        cout << "\n";
        if (embalagens[i]->Volume() > maior->Volume())
            maior = embalagens[i];
    }

    cout << "Total do Envio: R$ " << totalEnvio << "\n";
    cout << "Embalagem de maior volume:\n";
    maior->Exibir();

    for (int i = 0; i < 4; i++)
        delete embalagens[i];

    return 0;
}