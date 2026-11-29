#include <iostream>
#include <string>

using namespace std;

class Notificacao
{
    protected:
        string m_destinatario;

    public:
        Notificacao(string destinatario)
            : m_destinatario(destinatario) {}

        virtual string Mensagem()
        {
            return "Notificação generica";
        }

        void Enviar()
        {
            cout << m_destinatario << ": " << Mensagem() << "\n";
        }
};

class Email : public Notificacao
{
    private:
        string m_assunto;
    
    public:
        Email(string destinatario, string assunto)
            : Notificacao(destinatario), m_assunto(assunto) {}
        
        string Mensagem() override
        {
            return "Email com assunto: " + m_assunto;
        }
};

class SMS : public Notificacao
{
    private:
        string m_operadora;
    
    public:
        SMS(string destinatario, string operadora)
            : Notificacao(destinatario), m_operadora(operadora) {}

        string Mensagem() override
        {
            return "SMS pela operadora " + m_operadora;
        }
};

int main ()
{
    Email e("Pedro", "Vencimento da fatura");
    SMS s("Vidal", "Vivo");

    e.Enviar();
    s.Enviar();

    return 0;
}

/*
A) Pedro: Notificacao generica
   Vidal: Notificacao generica

B) Pedro: Email com assunto: Vencimento da fatura
   Vidal: SMS pela operadora Vivo
*/